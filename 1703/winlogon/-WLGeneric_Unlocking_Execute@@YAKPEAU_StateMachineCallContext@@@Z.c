/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042F00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000227C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x14000BD18 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14000C170 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     CreateLogonSid @ 0x14000D3D4 (CreateLogonSid.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400103A4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ??0CUser@@QEAA@XZ @ 0x14001B608 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14001B798 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14001B7E0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x14001BB68 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14001BBF8 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14001BC88 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140029518 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x14002AA6C (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ??2@YAPEAX_K@Z @ 0x14002AE14 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     ??0Timer@@QEAA@H@Z @ 0x140038C90 (--0Timer@@QEAA@H@Z.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140038CB4 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140038CFC (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z @ 0x140038E68 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140039178 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400391B0 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140039334 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x140040C70 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140040CF4 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_s @ 0x140044328 (WPP_SF_s_ea_140044328.c)
 *     _TlgCreateWsz @ 0x1400443E8 (_TlgCreateWsz.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140062FB4 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140063948 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140066CE8 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 */

__int64 __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  struct _CRED_PROV_CREDENTIAL *v2; // rsi
  unsigned int v3; // ebx
  CSession *v4; // rcx
  int IsLogonFromUnlockEnabled; // r12d
  CUser *v6; // r13
  PSID LogonSid; // r15
  int LastLogonInfo; // ebx
  __int64 v9; // rcx
  unsigned int updated; // eax
  CSession *v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // r9d
  NTSTATUS InformationToken; // eax
  BOOL v15; // ebx
  CSession *v16; // rcx
  const char *v17; // r9
  CUser *v18; // rax
  CSession *v19; // rcx
  unsigned __int16 v20; // dx
  CUser *v21; // rcx
  wchar_t *v22; // rax
  WCHAR *v23; // r15
  WCHAR *v24; // rbx
  WCHAR *FriendlyName; // rax
  CUser *v26; // rcx
  int v27; // r12d
  BOOL v28; // ebx
  __int64 v29; // r10
  unsigned int v30; // edi
  __int64 v31; // rax
  SIZE_T v32; // r15
  unsigned __int16 *v33; // rax
  unsigned __int16 *v34; // r12
  unsigned int v35; // r9d
  CSession *v36; // rcx
  CSession *v37; // rcx
  unsigned __int16 v38; // dx
  _LUID *v39; // rbx
  NTSTATUS v40; // eax
  int LastLogonInfoPolicy; // r15d
  BOOL IsBoundToConsole; // eax
  unsigned int v44; // [rsp+64h] [rbp-434h] BYREF
  bool v45; // [rsp+68h] [rbp-430h] BYREF
  BOOL v46; // [rsp+6Ch] [rbp-42Ch]
  int v47; // [rsp+70h] [rbp-428h] BYREF
  int v48; // [rsp+74h] [rbp-424h]
  int v49; // [rsp+78h] [rbp-420h] BYREF
  int v50; // [rsp+7Ch] [rbp-41Ch]
  HANDLE TokenHandle; // [rsp+80h] [rbp-418h] BYREF
  _LUID SourceLuid; // [rsp+88h] [rbp-410h] BYREF
  int v53; // [rsp+90h] [rbp-408h]
  int v54; // [rsp+94h] [rbp-404h]
  int v55; // [rsp+98h] [rbp-400h]
  PVOID Buffer; // [rsp+A0h] [rbp-3F8h] BYREF
  LPWSTR StringSid; // [rsp+A8h] [rbp-3F0h] BYREF
  PSID Sid; // [rsp+B0h] [rbp-3E8h]
  ULONG nSize; // [rsp+B8h] [rbp-3E0h] BYREF
  unsigned int v60[2]; // [rsp+C0h] [rbp-3D8h] BYREF
  CUser *v61; // [rsp+C8h] [rbp-3D0h]
  _QWORD v62[2]; // [rsp+D0h] [rbp-3C8h] BYREF
  unsigned int v63; // [rsp+E0h] [rbp-3B8h] BYREF
  ULONG ReturnLength[3]; // [rsp+E4h] [rbp-3B4h] BYREF
  _FILETIME v65[2]; // [rsp+F0h] [rbp-3A8h] BYREF
  struct _QUOTA_LIMITS v66; // [rsp+100h] [rbp-398h] BYREF
  _DWORD v67[12]; // [rsp+130h] [rbp-368h] BYREF
  char pData[32]; // [rsp+160h] [rbp-338h] BYREF
  unsigned int *v69; // [rsp+180h] [rbp-318h]
  __int64 v70; // [rsp+188h] [rbp-310h]
  bool *v71; // [rsp+190h] [rbp-308h]
  __int64 v72; // [rsp+198h] [rbp-300h]
  char v73[16]; // [rsp+1A0h] [rbp-2F8h] BYREF
  wchar_t String2[16]; // [rsp+1B0h] [rbp-2E8h] BYREF
  PSID TokenInformation[12]; // [rsp+1D0h] [rbp-2C8h] BYREF
  WCHAR NameBuffer[280]; // [rsp+230h] [rbp-268h] BYREF

  v44 = 0;
  v55 = 0;
  v1 = *((_QWORD *)a1 + 1);
  v62[1] = v1;
  v2 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v1 + 104LL);
  *(_QWORD *)v60 = v2;
  Sid = 0LL;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v46 = 0;
  v48 = 0;
  v53 = 0;
  v3 = 7;
  Timer::Timer((Timer *)v65);
  memset_0(v67, 0, sizeof(v67));
  v49 = 0;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v4, (void *)v1);
  v54 = IsLogonFromUnlockEnabled;
  v6 = 0LL;
  v61 = 0LL;
  v50 = 0;
  memset_0(NameBuffer, 0, 0x222uLL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  v67[2] = 1;
  v67[0] = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL, 0LL);
  *(_DWORD *)(v1 + 52) = 0;
  if ( IsLogonFromUnlockEnabled )
  {
    LogonSid = CreateLogonSid();
    Sid = LogonSid;
    if ( !LogonSid )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_172;
    }
    v3 = 2;
  }
  else
  {
    v9 = *(_QWORD *)(v1 + 24);
    LogonSid = *(PSID *)(v9 + 120);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(v9 + 128);
  }
  updated = AuthenticateUser(
              (struct _WLSM_GLOBAL_CONTEXT *)v1,
              v3,
              LogonSid,
              v2,
              &SourceLuid,
              &TokenHandle,
              &v66,
              &Buffer,
              &v63,
              (int *)(v1 + 44),
              (int *)(v1 + 48),
              &v49);
  LastLogonInfo = updated;
  if ( updated )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v12 = 46;
    goto LABEL_19;
  }
  InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( InformationToken < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
        InformationToken);
      v16 = WPP_GLOBAL_Control;
    }
    v15 = v46;
  }
  else
  {
    v15 = RtlEqualSid(TokenInformation[0], *(PSID *)(*(_QWORD *)(v1 + 24) + 160LL)) != 0;
    v46 = v15;
    ReturnLength[1] = v15;
    v16 = WPP_GLOBAL_Control;
  }
  if ( v16 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x4000) != 0 && *((_BYTE *)v16 + 25) >= 4u )
  {
    v17 = "same";
    if ( !v15 )
      v17 = "different";
    WPP_SF_s(*((_QWORD *)v16 + 2), 48LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v17);
  }
  if ( v15 )
  {
    if ( IsLogonFromUnlockEnabled )
    {
      v39 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v39, &SourceLuid);
      v39[1] = (_LUID)TokenHandle;
      v40 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)TransferCredentialsWorkerThread, v39, 0LL);
      if ( v40 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x43u,
            (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
            v40);
        }
      }
      else
      {
        TokenHandle = 0LL;
      }
    }
    updated = CUser::UpdateLogonDataOnUnlock(
                *(CUser **)(v1 + 24),
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                (const struct _FILETIME *)(v1 + 56),
                &v66);
    LastLogonInfo = updated;
    if ( updated )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_172;
      }
      v12 = 68;
LABEL_19:
      v13 = updated;
LABEL_20:
      WPP_SF_D(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v13);
LABEL_172:
      v30 = v44;
      goto LABEL_173;
    }
    LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(BYTE **)(v1 + 8), 0);
    if ( !LastLogonInfoPolicy )
      goto LABEL_172;
    LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)(v1 + 24));
    if ( !LastLogonInfo )
      goto LABEL_172;
    if ( LastLogonInfoPolicy != 1 )
      goto LABEL_172;
    *(_DWORD *)(v1 + 52) = 2031;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v20 = 69;
LABEL_171:
    WPP_SF_(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    goto LABEL_172;
  }
  LastLogonInfo = -1;
  *(_DWORD *)(v1 + 52) = 1400;
  if ( !IsLogonFromUnlockEnabled )
    goto LABEL_172;
  if ( IsWinStationGetAllUserSessionsPresent() )
  {
    v62[0] = 0LL;
    v47 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation[0], v62, &v47) )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
      }
      v48 = 1;
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) = *(_DWORD *)(v62[0] + 4LL);
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    }
  }
  if ( !v48 )
  {
    if ( !IsUMgrLaunchShellInfrastructureHostPresent() )
      goto LABEL_172;
    StringSid = 0LL;
    if ( !ConvertSidToStringSidW(*(PSID *)(*(_QWORD *)(v1 + 24) + 160LL), &StringSid) )
      goto LABEL_147;
    v31 = -1LL;
    do
      ++v31;
    while ( StringSid[v31] );
    v32 = 2 * v31 + 96;
    v33 = (unsigned __int16 *)LocalAlloc(0, v32);
    v34 = v33;
    if ( !v33 )
    {
LABEL_146:
      LocalFree(StringSid);
LABEL_147:
      if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
        goto LABEL_172;
      LastLogonInfo = GetLastError();
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_172;
      }
      v12 = 66;
LABEL_61:
      v13 = LastLogonInfo;
      goto LABEL_20;
    }
    StringCbCopyW(v33, v32, (size_t *)L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch ");
    StringCbCatW(v34, v32, (size_t *)StringSid);
    if ( (unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                            v34,
                            *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
                            0xFFFFFFFFLL,
                            &v47)
      && (v35 = v47, v47 > 0) )
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Du,
            (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
            v47);
          v36 = WPP_GLOBAL_Control;
          v35 = v47;
        }
        if ( v36 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v36 + 7) & 0x1000) != 0
          && *((_BYTE *)v36 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v36 + 2), 0x3Eu, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
          v35 = v47;
        }
      }
      if ( (int)UMgrSetCachedCredentials(v35, *(_QWORD *)(*(_QWORD *)(v1 + 24) + 160LL), *(_QWORD *)v60) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x40u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
        }
        v53 = 1;
        ReturnLength[2] = 1;
        goto LABEL_145;
      }
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_145:
        LocalFree(v34);
        goto LABEL_146;
      }
      v38 = 63;
    }
    else
    {
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_145;
      }
      v38 = 65;
    }
    WPP_SF_(*((_QWORD *)v37 + 2), v38, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    goto LABEL_145;
  }
  *(_DWORD *)(v1 + 52) = 0;
  v18 = (CUser *)operator new(0x238uLL);
  if ( v18 )
    v6 = CUser::CUser(v18);
  else
    v6 = 0LL;
  v61 = v6;
  if ( !v6 )
  {
    LastLogonInfo = 14;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v20 = 51;
    goto LABEL_171;
  }
  LastLogonInfo = CUser::Initialize(v6, *(struct CGlobalStore **)v1, *(struct CSession **)(v1 + 16));
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v12 = 52;
    goto LABEL_61;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    v6,
                    LogonSid,
                    SourceLuid,
                    TokenHandle,
                    (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                    v49,
                    (const struct _FILETIME *)(v1 + 56),
                    &v66);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v12 = 53;
    goto LABEL_61;
  }
  v50 = 1;
  LastLogonInfo = CUser::ImpersonateUser(v6, 0);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v12 = 54;
    goto LABEL_61;
  }
  nSize = 273;
  if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
  {
    LastLogonInfo = GetLastError();
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x37u,
        (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
        LastLogonInfo);
    }
    CUser::StopImpersonating(v21);
    goto LABEL_172;
  }
  LastLogonInfo = CUser::SetSamCompatibleUserName((HANDLE *)v6, (const unsigned __int16 *)NameBuffer);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v12 = 56;
    goto LABEL_61;
  }
  v22 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
  if ( v22 )
  {
    v23 = NameBuffer;
    *v22 = 0;
    v24 = (WCHAR *)(v22 + 1);
  }
  else
  {
    v24 = NameBuffer;
    v23 = (WCHAR *)&pPassword;
  }
  FriendlyName = GetFriendlyName();
  if ( FriendlyName )
    *((_QWORD *)v6 + 14) = FriendlyName;
  CUser::StopImpersonating(v26);
  LastLogonInfo = CUser::SetUserName((HANDLE *)v6, (const unsigned __int16 *)v24);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v12 = 57;
    goto LABEL_61;
  }
  LastLogonInfo = CUser::SetDomainName((HANDLE *)v6, (const unsigned __int16 *)v23);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v12 = 58;
    goto LABEL_61;
  }
  v27 = CMachine::GetLastLogonInfoPolicy(*(BYTE **)(v1 + 8), 0);
  if ( v27 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v6);
    if ( LastLogonInfo )
    {
      if ( v27 == 1 )
      {
        *(_DWORD *)(v1 + 52) = 2031;
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_172;
        }
        v20 = 59;
        goto LABEL_171;
      }
    }
  }
  memset_0(String2, 0, sizeof(String2));
  v60[0] = 16;
  LastLogonInfo = CMachine::GetName(*(HANDLE **)(v1 + 8), String2, v60);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v12 = 60;
    goto LABEL_61;
  }
  v28 = _wcsicmp((const wchar_t *)v23, String2) == 0;
  *((_DWORD *)v6 + 74) = v28;
  if ( CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v1)
    && hProvider > 5u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v44 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
    v69 = &v44;
    v70 = 4LL;
    v45 = !v28;
    v71 = &v45;
    v72 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, v23);
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007EB95,
      (LPCGUID)(v29 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v30 = 29;
  v55 = 29;
  *(_QWORD *)(v1 + 32) = v6;
  v6 = 0LL;
  v61 = 0LL;
  LastLogonInfo = 0;
LABEL_173:
  if ( !v54 )
    goto LABEL_177;
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v30 != 29 )
LABEL_177:
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  if ( v6 && LastLogonInfo )
    _guard_dispatch_icall_fptr();
  if ( !v48 || LastLogonInfo && !v50 )
  {
    if ( Buffer )
    {
      if ( v49 )
        LsaFreeReturnBuffer(Buffer);
      else
        MemoryFree(Buffer);
    }
    if ( TokenHandle )
      NtClose(TokenHandle);
  }
  Timer::Stop(v65);
  v67[6] = LastLogonInfo;
  v67[4] = 1;
  v67[10] = Timer::ElapsedULONG((Timer *)v65);
  v67[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v67);
  *(_DWORD *)(v1 + 40) = LastLogonInfo;
  if ( v30 != 29 && LastLogonInfo )
  {
    if ( v53 )
    {
      IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
      CGlobalStore::StopGlobalTraceLoggingActivity(
        *(RTL_SRWLOCK **)v1,
        *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
        2,
        2,
        !IsBoundToConsole,
        0,
        0,
        0);
    }
    v30 = 1;
  }
  if ( !v46 && !v30 )
    v30 = 1;
  return WlStateMachineSetSignal(v30, 0LL);
}
