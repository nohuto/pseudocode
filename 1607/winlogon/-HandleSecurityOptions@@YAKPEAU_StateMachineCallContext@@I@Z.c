/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14005F954
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140044310 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140004570 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     ?FilterSecurityOptions@CUser@@QEAAII@Z @ 0x14005C3DC (-FilterSecurityOptions@CUser@@QEAAII@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14005F640 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 *     WluiDisplaySecurityOptions @ 0x14006C490 (WluiDisplaySecurityOptions.c)
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  unsigned int v3; // edx
  int v4; // esi
  unsigned __int16 *String; // rsi
  int SystemMetrics; // eax
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v20; // [rsp+34h] [rbp-54h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h] BYREF
  __int64 v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+48h] [rbp-40h]
  unsigned __int16 *v24; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-30h] BYREF
  int v26; // [rsp+60h] [rbp-28h] BYREF
  __int64 v27; // [rsp+64h] [rbp-24h]

  v1 = 0;
  v26 = 0;
  v27 = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  WlDisplayStatusByResourceId(0x3EFu, 2u, 0x10u, *(struct CUser **)(v2 + 24));
  WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) = 1;
  v26 = CUser::FilterSecurityOptions(*(HKEY **)(v2 + 24), v3);
  v27 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 236LL);
  ToSetTimeout(0x1D4C0u);
  v4 = WluiDisplaySecurityOptions(&v26, &v20);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids, v4);
  }
  ToResetTimeout();
  if ( v4 )
  {
    if ( v4 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(HANDLE **)(v2 + 24));
      v24 = String;
      SystemMetrics = GetSystemMetrics(4096);
      v7 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, *(HANDLE **)(v2 + 24));
      v8 = v7;
      v25 = v7;
      if ( v7 )
        MessageBoxW(0LL, (LPCWSTR)v7, (LPCWSTR)String, 0x10u);
      if ( String )
        UHHeapFree((LPVOID *)&v24);
      if ( v8 )
        UHHeapFree((LPVOID *)&v25);
    }
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
  }
  v9 = v20 & 0xFFE0FFFF;
  if ( (v20 & 0xFFE0FFFF) <= 0x20 )
  {
    if ( v9 != 32 )
    {
      if ( !v9 )
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
      v10 = v9 - 1;
      if ( !v10 )
      {
        LODWORD(v22) = 1;
        v1 = 12;
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) = 0;
        AsyncLogoff(0LL);
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
      }
      v12 = v11 - 2;
      if ( !v12 )
      {
        v1 = 39;
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
      }
      v13 = v12 - 4;
      if ( !v13 )
      {
        LODWORD(v22) = 3;
        v1 = 38;
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
      }
      if ( v13 != 8 )
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
    }
    goto LABEL_39;
  }
  v14 = v9 - 64;
  if ( !v14 || (v15 = v14 - 64) == 0 )
  {
    if ( (unsigned int)HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v20, 0LL)
      || !g_fLockConsoleOnWake )
    {
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
    }
LABEL_43:
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) = 0;
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
  }
  v16 = v15 - 128;
  if ( !v16 )
    goto LABEL_39;
  v17 = v16 - 256;
  if ( v17 )
  {
    v18 = v17 - 512;
    if ( v18 )
    {
      if ( v18 == 1024 )
        HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v20, 0LL);
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
    }
LABEL_39:
    if ( (unsigned int)HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v20, 0LL) )
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
    goto LABEL_43;
  }
  if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
  }
  return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v21);
}
