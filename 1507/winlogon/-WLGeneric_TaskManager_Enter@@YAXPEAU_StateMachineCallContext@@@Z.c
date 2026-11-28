/*
 * XREFs of ?WLGeneric_TaskManager_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140041220
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001F3B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x140049CD8 (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_TaskManager_Enter(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rbx
  __int64 v3; // r14
  WCHAR *v4; // rbx
  int v5; // eax
  unsigned __int16 *v6; // rcx
  struct _PROCESS_INFORMATION v7; // [rsp+48h] [rbp-E0h] BYREF
  struct _STARTUPINFOW v8; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int16 v9[28]; // [rsp+D0h] [rbp-58h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCFu, (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v8.cb = 0;
  memset_0(&v8.lpReserved, 0, 0x60uLL);
  v3 = *((_QWORD *)a1 + 1);
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_D(
      *((_QWORD *)v2 + 2),
      0xD0u,
      (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
      *((_DWORD *)a1 + 12));
  if ( (unsigned int)CUser::IsTaskMgrDisabled(*(CUser **)(v3 + 24)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD1u, (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD2u, (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    }
    v8.cb = 104;
    v8.dwFlags = 1;
    v8.wShowWindow = 5;
    v8.lpDesktop = 0LL;
    v4 = 0LL;
    if ( *((_DWORD *)a1 + 12) )
    {
      v5 = StringCchPrintfW(v9, 27LL, L"launchtm.exe /%lu ");
      v6 = v9;
      if ( v5 < 0 )
        v6 = 0LL;
      v4 = (WCHAR *)v6;
    }
    if ( !(unsigned int)CUser::CreateProcessW(*(CUser **)(v3 + 24), (const WCHAR *)L"launchtm.exe", v4, 0, &v8, &v7, 0) )
    {
      CloseHandle(v7.hThread);
      CloseHandle(v7.hProcess);
    }
  }
  WlStateMachineSetSignal(0, 0LL);
}
