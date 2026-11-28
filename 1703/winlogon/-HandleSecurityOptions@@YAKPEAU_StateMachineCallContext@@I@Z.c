/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140065CA4
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140049CE0 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140002C54 (-AsyncLogoff@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140061438 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x140065994 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140066CE8 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiDisplaySecurityOptions @ 0x140071BEC (WluiDisplaySecurityOptions.c)
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r14d
  unsigned __int16 *String; // rsi
  int SystemMetrics; // eax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  int v22; // [rsp+34h] [rbp-94h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-90h] BYREF
  __int64 v24; // [rsp+40h] [rbp-88h] BYREF
  __int64 v25; // [rsp+48h] [rbp-80h]
  __int64 v26; // [rsp+50h] [rbp-78h]
  unsigned __int16 *v27; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int16 *v28; // [rsp+60h] [rbp-68h] BYREF
  __int128 v29; // [rsp+68h] [rbp-60h]
  __int64 v30; // [rsp+78h] [rbp-50h]
  __int128 v31; // [rsp+80h] [rbp-48h] BYREF
  __int64 v32; // [rsp+90h] [rbp-38h]
  __int64 v33; // [rsp+A0h] [rbp-28h] BYREF
  int v34; // [rsp+A8h] [rbp-20h]

  v1 = 0;
  v23 = 0;
  v33 = 0LL;
  v34 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v22 = 0;
  v3 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 160LL), &v22);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids,
        v3);
    }
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, v22);
  }
  WlDisplayStatusByResourceId(1007LL, 2LL, 16LL, *(_QWORD *)(v2 + 24));
  WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) = 1;
  LODWORD(v33) = CUser::FilterSecurityOptions(*(HKEY **)(v2 + 24), v4, v22);
  v5 = *(_QWORD *)(v2 + 24);
  HIDWORD(v33) = *(_DWORD *)(v5 + 244);
  v34 = *(_DWORD *)(v5 + 248);
  v29 = 0uLL;
  v30 = 0LL;
  v31 = 0uLL;
  v32 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v31);
  v6 = WluiDisplaySecurityOptions(&v33, &v23);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, v6);
  }
  ToResetTimeout();
  if ( v6 )
  {
    if ( v6 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(HANDLE **)(v2 + 24));
      v27 = String;
      SystemMetrics = GetSystemMetrics(4096);
      v9 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, *(HANDLE **)(v2 + 24));
      v10 = v9;
      v28 = v9;
      if ( v9 )
        MessageBoxW(0LL, (LPCWSTR)v9, (LPCWSTR)String, 0x10u);
      if ( String )
        UHHeapFree((LPVOID *)&v27);
      if ( v10 )
        UHHeapFree((LPVOID *)&v28);
    }
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
  }
  v11 = v23 & 0xFFE0FFFF;
  if ( (v23 & 0xFFE0FFFF) <= 0x20 )
  {
    if ( v11 != 32 )
    {
      if ( !v11 )
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( !v13 )
        {
          *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) = 0;
          AsyncLogoff(0LL);
          return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
        }
        v14 = v13 - 2;
        if ( v14 )
        {
          v15 = v14 - 4;
          if ( !v15 )
          {
            v25 = 0x300000000LL;
            v1 = 39;
            return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
          }
          if ( v15 != 8 )
            return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
          goto LABEL_51;
        }
        if ( v22 != 5 )
        {
          v1 = 40;
          return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
        }
        v1 = 39;
      }
      else
      {
        v1 = 12;
      }
      LODWORD(v25) = 1;
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
    }
LABEL_51:
    if ( (unsigned int)HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v23, 0LL) )
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
    goto LABEL_55;
  }
  v16 = v11 - 64;
  if ( !v16 || (v17 = v16 - 64) == 0 )
  {
    if ( (unsigned int)HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v23, 0LL)
      || !g_fLockConsoleOnWake )
    {
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
    }
LABEL_55:
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) = 0;
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
  }
  v18 = v17 - 128;
  if ( !v18 )
    goto LABEL_51;
  v19 = v18 - 256;
  if ( v19 )
  {
    v20 = v19 - 512;
    if ( !v20 )
      goto LABEL_51;
    if ( v20 == 1024 )
      HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v23, 0LL);
  }
  else if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
         && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
  }
  return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
}
