/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14004C2A8
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003F670 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002140 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14000FD10 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     ?FilterSecurityOptions@CUser@@QEAAII@Z @ 0x140048D0C (-FilterSecurityOptions@CUser@@QEAAII@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14004C014 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 *     WluiDisplaySecurityOptions @ 0x140058D98 (WluiDisplaySecurityOptions.c)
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
  bool v14; // zf
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v20; // [rsp+34h] [rbp-54h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-50h] BYREF
  __int64 v22; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h]
  unsigned __int16 *v25; // [rsp+58h] [rbp-30h] BYREF
  int v26; // [rsp+60h] [rbp-28h] BYREF
  __int64 v27; // [rsp+64h] [rbp-24h]

  v1 = 0;
  v26 = 0;
  v27 = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  WlDisplayStatusByResourceId(0x3EFu, 2u, 0x10u, *(struct CUser **)(v2 + 24));
  WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) = 1;
  v26 = CUser::FilterSecurityOptions(*(HKEY **)(v2 + 24), v3);
  v27 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 224LL);
  ToSetTimeout(0x1D4C0u);
  v4 = WluiDisplaySecurityOptions(&v26, &v20);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids, v4);
  }
  ToResetTimeout();
  if ( v4 )
  {
    if ( v4 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(HANDLE **)(v2 + 24));
      v21 = String;
      SystemMetrics = GetSystemMetrics(4096);
      v7 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, *(HANDLE **)(v2 + 24));
      v8 = v7;
      v25 = v7;
      if ( v7 )
        MessageBoxW(0LL, (LPCWSTR)v7, (LPCWSTR)String, 0x10u);
      if ( String )
        UHHeapFree((LPVOID *)&v21);
      if ( v8 )
        UHHeapFree((LPVOID *)&v25);
    }
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
  }
  v9 = v20 & 0xFFE0FFFF;
  if ( (v20 & 0xFFE0FFFF) <= 0x20 )
  {
    if ( v9 == 32 )
      goto LABEL_38;
    if ( !v9 )
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
    v10 = v9 - 1;
    if ( !v10 )
    {
      v1 = 12;
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) = 0;
      AsyncLogoff(0LL);
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
    }
    v12 = v11 - 2;
    if ( !v12 )
    {
      v1 = 39;
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
    }
    v13 = v12 - 4;
    if ( !v13 )
    {
      LODWORD(v23) = 3;
      v1 = 38;
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
    }
    v14 = v13 == 8;
    goto LABEL_31;
  }
  v15 = v9 - 64;
  if ( !v15 || (v16 = v15 - 64) == 0 )
  {
    if ( (unsigned int)HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v20, 0LL)
      || !g_fLockConsoleOnWake )
    {
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
    }
LABEL_42:
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) = 0;
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
  }
  v17 = v16 - 128;
  if ( !v17 )
  {
LABEL_38:
    if ( (unsigned int)HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v20, 0LL) )
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
    goto LABEL_42;
  }
  v18 = v17 - 256;
  if ( v18 )
  {
    v14 = v18 == 512;
LABEL_31:
    if ( !v14 )
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
    goto LABEL_38;
  }
  if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids);
  }
  return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v22);
}
