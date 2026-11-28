/*
 * XREFs of ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B550
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14000F7B0 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001BE50 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400390C0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x14003C1F8 (WPP_SF_S.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14003D878 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x1400456B0 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     WPP_SF_SD @ 0x14004BC24 (WPP_SF_SD.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140064814 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellRestart_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  int v4; // eax
  wchar_t **v5; // r8
  struct _PROCESS_INFORMATION v7; // [rsp+48h] [rbp-90h] BYREF
  struct _STARTUPINFOW v8; // [rsp+60h] [rbp-78h] BYREF
  wchar_t *String; // [rsp+E0h] [rbp+8h] BYREF

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  String = 0LL;
  v8.cb = 0;
  memset_0(&v8.lpReserved, 0, 0x60uLL);
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*v1, (const WCHAR *)L"AutoRestartShell", 1u) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC9u, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    if ( (unsigned int)AllocAndGetAlternateShell(&String)
      || !(unsigned int)CGlobalStore::RegAllocAndQueryWinlogonSZ(*v1, L"Shell", &String)
      || (String = AllocAndExpandEnvironmentStrings(g_wszRestartShellCommand)) != 0LL )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCAu,
          (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
          String);
      }
      v8.cb = 104;
      v8.wShowWindow = 5;
      v8.dwFlags = 1;
      v8.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      for ( i = wcstok(String, L",", v2); i; i = wcstok(0LL, L",", v5) )
      {
        while ( iswspace(*i) )
          ++i;
        v4 = CUser::CreateProcessW(v1[3], 0LL, (WCHAR *)i, 0, &v8, &v7, 0);
        if ( v4 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              203,
              (unsigned int)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
              (_DWORD)i,
              v4);
          }
          break;
        }
        CGlobalStore::ReportApplicationEvent(*v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v7.hThread);
        CloseHandle(v7.hProcess);
      }
    }
  }
  if ( String )
    UHHeapFree((LPVOID *)&String);
  return WlStateMachineSetSignal(0LL, 0LL);
}
