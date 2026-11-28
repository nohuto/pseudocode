/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041250
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAXXZ @ 0x140001B10 (-StopUserPresencePolling@CUser@@QEAAXXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000227C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140002398 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140002498 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x140014468 (WluiWaitForLockScreenDismiss.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140043E68 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_sl @ 0x14004437C (WPP_SF_sl.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140060EA8 (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140066CE8 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiDelayLocked @ 0x140071924 (WluiDelayLocked.c)
 *     WluiReleaseUI @ 0x140071F70 (WluiReleaseUI.c)
 *     WluiSecureDelayLocked @ 0x140071FA0 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  struct _StateMachineCallContext *v1; // r14
  unsigned int v2; // ebx
  __int64 v3; // rsi
  char v4; // r12
  int v5; // eax
  unsigned int LockScreenDesktop; // r13d
  int v7; // edx
  char v8; // r15
  CSession *v9; // rcx
  int v10; // r9d
  CSession *v11; // rcx
  unsigned int v12; // r14d
  const char *v13; // r9
  bool v15; // [rsp+31h] [rbp-1A7h] BYREF
  bool v16; // [rsp+32h] [rbp-1A6h] BYREF
  bool v17; // [rsp+33h] [rbp-1A5h] BYREF
  bool v18; // [rsp+34h] [rbp-1A4h] BYREF
  int v19; // [rsp+38h] [rbp-1A0h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-19Ch] BYREF
  int v21; // [rsp+40h] [rbp-198h] BYREF
  int v22; // [rsp+44h] [rbp-194h] BYREF
  int v23; // [rsp+48h] [rbp-190h] BYREF
  unsigned int v24; // [rsp+4Ch] [rbp-18Ch] BYREF
  int v25; // [rsp+50h] [rbp-188h]
  struct _StateMachineCallContext *v26; // [rsp+58h] [rbp-180h]
  __int64 v27; // [rsp+60h] [rbp-178h] BYREF
  __int64 v28; // [rsp+68h] [rbp-170h]
  __int64 v29; // [rsp+70h] [rbp-168h]
  __int128 v30; // [rsp+78h] [rbp-160h]
  __int64 v31; // [rsp+88h] [rbp-150h]
  unsigned int v32; // [rsp+90h] [rbp-148h]
  __int128 v33; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-128h]
  __int128 v35; // [rsp+C0h] [rbp-118h] BYREF
  __int64 v36; // [rsp+D0h] [rbp-108h]
  _BYTE pData[32]; // [rsp+E0h] [rbp-F8h] BYREF
  unsigned int *v38; // [rsp+100h] [rbp-D8h]
  int v39; // [rsp+108h] [rbp-D0h]
  int v40; // [rsp+10Ch] [rbp-CCh]
  int *v41; // [rsp+110h] [rbp-C8h]
  int v42; // [rsp+118h] [rbp-C0h]
  int v43; // [rsp+11Ch] [rbp-BCh]
  int *v44; // [rsp+120h] [rbp-B8h]
  int v45; // [rsp+128h] [rbp-B0h]
  int v46; // [rsp+12Ch] [rbp-ACh]
  int *v47; // [rsp+130h] [rbp-A8h]
  int v48; // [rsp+138h] [rbp-A0h]
  int v49; // [rsp+13Ch] [rbp-9Ch]
  bool *v50; // [rsp+140h] [rbp-98h]
  int v51; // [rsp+148h] [rbp-90h]
  int v52; // [rsp+14Ch] [rbp-8Ch]
  bool *v53; // [rsp+150h] [rbp-88h]
  int v54; // [rsp+158h] [rbp-80h]
  int v55; // [rsp+15Ch] [rbp-7Ch]
  int *v56; // [rsp+160h] [rbp-78h]
  int v57; // [rsp+168h] [rbp-70h]
  int v58; // [rsp+16Ch] [rbp-6Ch]
  bool *v59; // [rsp+170h] [rbp-68h]
  int v60; // [rsp+178h] [rbp-60h]
  int v61; // [rsp+17Ch] [rbp-5Ch]
  bool *v62; // [rsp+180h] [rbp-58h]
  int v63; // [rsp+188h] [rbp-50h]
  int v64; // [rsp+18Ch] [rbp-4Ch]

  v1 = a1;
  v26 = a1;
  v20 = 0;
  v21 = 0;
  v19 = 0;
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 1;
  v22 = 0;
  v5 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v3, 0);
  v23 = v5;
  LockScreenDesktop = 0;
  v7 = *((_DWORD *)v1 + 12);
  v25 = v7;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0uLL;
  v31 = 0LL;
  v24 = -1;
  v8 = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Fu, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    v5 = v23;
    v9 = WPP_GLOBAL_Control;
    v7 = v25;
  }
  v10 = *((_DWORD *)v1 + 16);
  if ( v10 != 30 )
  {
    if ( v10 != 32 )
    {
      if ( v9 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        WPP_SF_D(*((_QWORD *)v9 + 2), 0x82u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v10);
      goto LABEL_71;
    }
    if ( v7 == 1 )
    {
      if ( v5 )
      {
        v28 = 0x100000002LL;
        goto LABEL_72;
      }
      CUser::StopUserPresencePolling(*(RTL_SRWLOCK **)(v3 + 24));
      *((_QWORD *)&v30 + 1) = 0x200000002LL;
      v35 = v30;
      v36 = v31;
      ToSetTimeout(0x1388u, (__int64)&v35);
      v8 = 1;
    }
    else if ( v5 )
    {
      goto LABEL_7;
    }
LABEL_29:
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 264LL) = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    v12 = 0;
    if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v11, (void *)v3) )
      v12 = 8;
    LockScreenDesktop = CSession::GetLockScreenDesktop((CMachine *)8, (struct _WLSM_GLOBAL_CONTEXT *)v3, 0LL);
    v32 = LockScreenDesktop;
    if ( LockScreenDesktop == 2 )
    {
      v21 = WluiDelayLocked(v12, *(_QWORD *)(*(_QWORD *)(v3 + 16) + 272LL));
      if ( !v21 )
      {
        WlAccessibilitySwitchDesktop(v3, LockScreenDesktop, 0, 0);
        LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
        v19 = WluiWaitForLockScreenDismiss(&v22);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
      }
    }
    else
    {
      WlAccessibilitySwitchDesktop(v3, 0LL, 0, 0);
      v21 = WluiSecureDelayLocked(v12, *(_QWORD *)(*(_QWORD *)(v3 + 16) + 272LL));
      if ( !v21 )
        v19 = WluiWaitForLockScreenDismiss(&v22);
    }
    if ( v8 )
      ToResetTimeout();
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 264LL) = 0;
    ResetEvent(*(HANDLE *)(*(_QWORD *)(v3 + 16) + 272LL));
    if ( v21 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = "WluiDelayLocked";
        if ( LockScreenDesktop != 2 )
          v13 = "WluiSecureDelayLocked";
        WPP_SF_sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          131,
          (unsigned int)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
          (_DWORD)v13,
          v20);
      }
      goto LABEL_45;
    }
    if ( !v22 )
    {
      if ( !v19 )
      {
        if ( LockScreenDesktop != 2 )
        {
          WlDisplayStatusByResourceId(1002LL, 4LL, 16LL, 0LL);
          WlAccessibilitySwitchDesktop(v3, 2LL, 0x3E8u, 65);
        }
        WluiReleaseUI();
        goto LABEL_62;
      }
      if ( v19 == 995 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x85u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
        }
        v4 = 0;
        v20 = 0;
        goto LABEL_62;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x86u,
          (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
          v19);
      }
LABEL_45:
      v2 = 1;
      LODWORD(v28) = 1;
LABEL_62:
      v1 = v26;
      goto LABEL_73;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x84u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    }
    v1 = v26;
LABEL_71:
    LODWORD(v28) = 1;
    goto LABEL_72;
  }
  WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v3, &v24);
  if ( v24 == -1 )
  {
LABEL_7:
    v2 = 0;
    goto LABEL_73;
  }
  if ( !v24 )
    goto LABEL_9;
  if ( byte_1400979C1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x81u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    }
    goto LABEL_21;
  }
  *((_QWORD *)&v30 + 1) = 0x400000002LL;
  v33 = v30;
  v34 = v31;
  v20 = ToSetIRTimeout(1000 * v24, &v33);
  if ( !v20 )
  {
    byte_1400979C1 = 1;
LABEL_21:
    if ( v23 )
    {
      byte_1400979C0 = 1;
      v4 = 0;
    }
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x80u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v20);
  }
LABEL_9:
  v28 = 0x300000001LL;
LABEL_72:
  v2 = 12;
LABEL_73:
  if ( v4 )
  {
    if ( v2 == 12 || v2 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v20 = WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v27);
  }
  if ( *((_DWORD *)v1 + 16) == 32
    && v25 == 1
    && hProvider > 4u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v38 = &v20;
    v39 = 4;
    v40 = 0;
    v41 = &v21;
    v42 = 4;
    v43 = 0;
    v44 = &v19;
    v45 = 4;
    v46 = 0;
    v47 = &v23;
    v48 = 4;
    v49 = 0;
    v15 = LockScreenDesktop == 2;
    v50 = &v15;
    v51 = 1;
    v52 = 0;
    v16 = v21 == 0;
    v53 = &v16;
    v54 = 1;
    v55 = 0;
    v56 = &v22;
    v57 = 4;
    v58 = 0;
    v17 = v19 == 0;
    v59 = &v17;
    v60 = 1;
    v61 = 0;
    v18 = v19 == 995;
    v62 = &v18;
    v63 = 1;
    v64 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14007EADA, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v20;
}
