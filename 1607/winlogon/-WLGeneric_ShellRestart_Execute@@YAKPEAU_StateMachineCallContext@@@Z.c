/*
 * XREFs of ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045C60
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140006EF8 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x1400138B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     WPP_SF_Sl @ 0x14002A9C4 (WPP_SF_Sl.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400386E8 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14003D02C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14004292C (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x14005E5F8 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellRestart_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  wchar_t **v4; // r8
  struct _PROCESS_INFORMATION v6; // [rsp+48h] [rbp-90h] BYREF
  struct _STARTUPINFOW v7; // [rsp+60h] [rbp-78h] BYREF
  wchar_t *String; // [rsp+E0h] [rbp+8h] BYREF

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  String = 0LL;
  v7.cb = 0;
  memset_0(&v7.lpReserved, 0, 0x60uLL);
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*v1, (const WCHAR *)L"AutoRestartShell", 1u) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC4u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
    if ( (unsigned int)AllocAndGetAlternateShell(&String)
      || !(unsigned int)CGlobalStore::RegAllocAndQueryWinlogonSZ(*v1, L"Shell", &String)
      || (String = AllocAndExpandEnvironmentStrings(g_wszRestartShellCommand)) != 0LL )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC5u,
          (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
          String);
      }
      v7.cb = 104;
      v7.wShowWindow = 5;
      v7.dwFlags = 1;
      v7.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      for ( i = wcstok(String, L",", v2); i; i = wcstok(0LL, L",", v4) )
      {
        while ( iswspace(*i) )
          ++i;
        if ( (unsigned int)CUser::CreateProcessW(v1[3], 0LL, (WCHAR *)i, 0, &v7, &v6, 0) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_Sl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xC6u,
              (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
              i);
          }
          break;
        }
        CGlobalStore::ReportApplicationEvent(*v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v6.hThread);
        CloseHandle(v6.hProcess);
      }
    }
  }
  if ( String )
    UHHeapFree((LPVOID *)&String);
  return WlStateMachineSetSignal(0LL, 0LL);
}
