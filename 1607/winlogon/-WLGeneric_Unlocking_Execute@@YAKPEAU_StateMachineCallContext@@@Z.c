/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140002CDC (-Stop@Timer@@QEAA_KXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140002D28 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140002D9C (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140003550 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     WPP_SF_s @ 0x1400037D4 (WPP_SF_s.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400038DC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     _TlgKeywordOn @ 0x140005B10 (_TlgKeywordOn.c)
 *     CreateLogonSid @ 0x1400063E8 (CreateLogonSid.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x140006898 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140007B28 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ??0CUser@@QEAA@XZ @ 0x14001589C (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x1400159C0 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140015A10 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140015D5C (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x140015DF0 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x140015E84 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140019840 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x14002B00C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400387FC (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1400405B8 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14004063C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14005E020 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  struct _CRED_PROV_CREDENTIAL *v2; // r15
  enum _SECURITY_LOGON_TYPE v3; // ebx
  CSession *v4; // rcx
  int IsLogonFromUnlockEnabled; // esi
  CUser *v6; // r13
  void *LogonSid; // r12
  DWORD LastLogonInfo; // ebx
  __int64 v9; // rcx
  unsigned int updated; // eax
  CMachine *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  NTSTATUS InformationToken; // eax
  BOOL v15; // ebx
  CMachine *v16; // rcx
  const char *v17; // r9
  CUser *v18; // rax
  int v19; // r9d
  CMachine *v20; // rcx
  __int64 v21; // rdx
  CUser *v22; // rcx
  wchar_t *v23; // rbx
  const WCHAR *v24; // r12
  WCHAR *v25; // r15
  WCHAR *v26; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v28; // rcx
  unsigned int v29; // r13d
  BOOL v30; // ebx
  CUser *v31; // rsi
  __int64 v32; // r9
  __int64 v33; // rax
  unsigned int v34; // edi
  CUser *v35; // rsi
  CMachine *v36; // rcx
  __int64 v37; // rax
  SIZE_T v38; // r12
  unsigned __int16 *v39; // rax
  unsigned __int16 *v40; // r15
  DWORD LastError; // eax
  CMachine *v42; // rcx
  __int64 v43; // rdx
  _LUID *v44; // rbx
  NTSTATUS v45; // eax
  unsigned int LastLogonInfoPolicy; // r15d
  unsigned int v48; // [rsp+64h] [rbp-434h] BYREF
  CUser *v49; // [rsp+68h] [rbp-430h]
  bool v50; // [rsp+70h] [rbp-428h] BYREF
  char v51; // [rsp+71h] [rbp-427h]
  BOOL v52; // [rsp+74h] [rbp-424h]
  int v53; // [rsp+78h] [rbp-420h]
  int v54; // [rsp+7Ch] [rbp-41Ch]
  int v55; // [rsp+80h] [rbp-418h] BYREF
  int v56; // [rsp+84h] [rbp-414h]
  unsigned int v57; // [rsp+88h] [rbp-410h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp-408h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-400h] BYREF
  int v60; // [rsp+A0h] [rbp-3F8h]
  PVOID Buffer; // [rsp+A8h] [rbp-3F0h] BYREF
  LPWSTR StringSid; // [rsp+B0h] [rbp-3E8h] BYREF
  PSID Sid; // [rsp+B8h] [rbp-3E0h]
  int v64; // [rsp+C0h] [rbp-3D8h] BYREF
  ULONG nSize; // [rsp+C4h] [rbp-3D4h] BYREF
  CUser *v66; // [rsp+C8h] [rbp-3D0h]
  _QWORD v67[2]; // [rsp+D0h] [rbp-3C8h] BYREF
  _FILETIME v68[2]; // [rsp+E0h] [rbp-3B8h] BYREF
  unsigned int v69; // [rsp+F0h] [rbp-3A8h] BYREF
  ULONG ReturnLength[3]; // [rsp+F4h] [rbp-3A4h] BYREF
  struct _QUOTA_LIMITS v71; // [rsp+100h] [rbp-398h] BYREF
  _DWORD v72[12]; // [rsp+130h] [rbp-368h] BYREF
  _BYTE pData[32]; // [rsp+160h] [rbp-338h] BYREF
  unsigned int *v74; // [rsp+180h] [rbp-318h]
  __int64 v75; // [rsp+188h] [rbp-310h]
  bool *v76; // [rsp+190h] [rbp-308h]
  __int64 v77; // [rsp+198h] [rbp-300h]
  const WCHAR *v78; // [rsp+1A0h] [rbp-2F8h]
  int v79; // [rsp+1A8h] [rbp-2F0h]
  int v80; // [rsp+1ACh] [rbp-2ECh]
  wchar_t String2; // [rsp+1B0h] [rbp-2E8h] BYREF
  __int64 v82; // [rsp+1B2h] [rbp-2E6h]
  __int64 v83; // [rsp+1BAh] [rbp-2DEh]
  __int64 v84; // [rsp+1C2h] [rbp-2D6h]
  int v85; // [rsp+1CAh] [rbp-2CEh]
  __int16 v86; // [rsp+1CEh] [rbp-2CAh]
  PSID TokenInformation[12]; // [rsp+1D0h] [rbp-2C8h] BYREF
  WCHAR NameBuffer[280]; // [rsp+230h] [rbp-268h] BYREF

  v48 = 0;
  v60 = 0;
  v1 = *((_QWORD *)a1 + 1);
  v67[1] = v1;
  v2 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v1 + 104LL);
  Sid = 0LL;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v52 = 0;
  v54 = 0;
  v3 = Unlock;
  v68[0] = 0LL;
  v68[1] = 0LL;
  GetSystemTimeAsFileTime(v68);
  memset_0(v72, 0, sizeof(v72));
  v55 = 0;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v4, (void *)v1);
  v53 = IsLogonFromUnlockEnabled;
  v49 = 0LL;
  v66 = 0LL;
  v6 = 0LL;
  v56 = 0;
  memset_0(NameBuffer, 0, 0x222uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  v72[2] = 1;
  v72[0] = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL);
  *(_DWORD *)(v1 + 52) = 0;
  if ( IsLogonFromUnlockEnabled )
  {
    LogonSid = (void *)CreateLogonSid();
    Sid = LogonSid;
    if ( !LogonSid )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_179;
    }
    v3 = Interactive;
  }
  else
  {
    v9 = *(_QWORD *)(v1 + 24);
    LogonSid = *(void **)(v9 + 120);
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
              &v71,
              &Buffer,
              &v69,
              (int *)(v1 + 44),
              (int *)(v1 + 48),
              &v55);
  LastLogonInfo = updated;
  if ( updated )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v12 = 43LL;
    goto LABEL_19;
  }
  InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( InformationToken < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44LL,
        &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
        (unsigned int)InformationToken);
      v16 = WPP_GLOBAL_Control;
    }
    v15 = v52;
  }
  else
  {
    v15 = RtlEqualSid(TokenInformation[0], *(PSID *)(*(_QWORD *)(v1 + 24) + 152LL)) != 0;
    v52 = v15;
    ReturnLength[1] = v15;
    v16 = WPP_GLOBAL_Control;
  }
  if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x4000) != 0 && *((_BYTE *)v16 + 25) >= 4u )
  {
    v17 = "same";
    if ( !v15 )
      v17 = "different";
    WPP_SF_s(*((_QWORD *)v16 + 2), 45LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v17);
  }
  if ( v15 )
  {
    if ( v53 )
    {
      v44 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v44, &SourceLuid);
      v44[1] = (_LUID)TokenHandle;
      v45 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)TransferCredentialsWorkerThread, v44, 0LL);
      if ( v45 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            65LL,
            &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
            (unsigned int)v45);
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
                &v71);
    LastLogonInfo = updated;
    if ( updated )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_179;
      }
      v12 = 66LL;
LABEL_19:
      v13 = updated;
LABEL_20:
      WPP_SF_D(*((_QWORD *)v11 + 2), v12, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v13);
      goto LABEL_179;
    }
    LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)(v1 + 8), 0);
    if ( !LastLogonInfoPolicy )
      goto LABEL_179;
    LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)(v1 + 24));
    if ( !LastLogonInfo )
      goto LABEL_179;
    if ( LastLogonInfoPolicy != 1 )
      goto LABEL_179;
    *(_DWORD *)(v1 + 52) = 2031;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v21 = 67LL;
LABEL_178:
    WPP_SF_(*((_QWORD *)v20 + 2), v21, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    goto LABEL_179;
  }
  LastLogonInfo = -1;
  *(_DWORD *)(v1 + 52) = 1400;
  if ( !v53 )
    goto LABEL_179;
  if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
  {
    v67[0] = 0LL;
    v64 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation[0], v67, &v64) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
      }
      v54 = 1;
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) = *(_DWORD *)(v67[0] + 4LL);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    }
  }
  if ( !v54 )
  {
    if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
      goto LABEL_179;
    v51 = 0;
    StringSid = 0LL;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    }
    if ( (int)UMgrSetCachedCredentials(*(_QWORD *)(*(_QWORD *)(v1 + 24) + 152LL), v2) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
      }
      if ( ConvertSidToStringSidW(*(PSID *)(*(_QWORD *)(v1 + 24) + 152LL), &StringSid) )
      {
        v37 = -1LL;
        do
          ++v37;
        while ( StringSid[v37] );
        v38 = 2 * v37 + 96;
        v39 = (unsigned __int16 *)LocalAlloc(0, v38);
        v40 = v39;
        if ( v39 )
        {
          StringCbCopyW(v39, v38, L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch ");
          StringCbCatW(v40, v38, (const unsigned __int16 *)StringSid);
          LOBYTE(v6) = WinStationPreCreateGlassReplacementSessionEx(
                         v40,
                         *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
                         0xFFFFFFFFLL,
                         &v57);
          v51 = (char)v6;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v57);
          }
          LocalFree(v40);
        }
        LocalFree(StringSid);
      }
    }
    else
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_143;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    }
    v36 = WPP_GLOBAL_Control;
LABEL_143:
    if ( (_BYTE)v6 )
    {
      if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
        goto LABEL_179;
      LastError = GetLastError();
      LastLogonInfo = LastError;
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_179;
      }
      v43 = 62LL;
    }
    else
    {
      if ( v36 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v36 + 7) & 0x4000) != 0 && *((_BYTE *)v36 + 25) >= 2u )
        WPP_SF_(*((_QWORD *)v36 + 2), 63LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
      if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
        goto LABEL_179;
      LastError = GetLastError();
      LastLogonInfo = LastError;
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_179;
      }
      v43 = 64LL;
    }
    WPP_SF_D(*((_QWORD *)v42 + 2), v43, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, LastError);
LABEL_179:
    v34 = v48;
    v35 = v49;
    goto LABEL_180;
  }
  *(_DWORD *)(v1 + 52) = 0;
  v18 = (CUser *)operator new(0x1C0uLL);
  if ( v18 )
  {
    v6 = CUser::CUser(v18);
    v49 = v6;
  }
  else
  {
    v49 = 0LL;
  }
  v66 = v6;
  if ( !v6 )
  {
    LastLogonInfo = 14;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v21 = 48LL;
    goto LABEL_178;
  }
  LastLogonInfo = CUser::Initialize(v6, *(struct CGlobalStore **)v1, *(struct CSession **)(v1 + 16), v19);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v12 = 49LL;
    goto LABEL_61;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    v6,
                    LogonSid,
                    SourceLuid,
                    TokenHandle,
                    (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                    v55,
                    (const struct _FILETIME *)(v1 + 56),
                    &v71);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v12 = 50LL;
    goto LABEL_61;
  }
  v56 = 1;
  LastLogonInfo = CUser::ImpersonateUser(v6);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v12 = 51LL;
    goto LABEL_61;
  }
  nSize = 273;
  if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
  {
    LastLogonInfo = GetLastError();
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        52LL,
        &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
        LastLogonInfo);
    }
    CUser::StopImpersonating(v22);
    goto LABEL_179;
  }
  LastLogonInfo = CUser::SetSamCompatibleUserName(v6, (const unsigned __int16 *)NameBuffer);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v12 = 53LL;
    goto LABEL_61;
  }
  v23 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
  v24 = &pPassword;
  if ( v23 )
  {
    v25 = NameBuffer;
    *v23 = 0;
    v26 = (WCHAR *)(v23 + 1);
  }
  else
  {
    v26 = NameBuffer;
    v25 = (WCHAR *)&pPassword;
  }
  FriendlyName = GetFriendlyName();
  if ( FriendlyName )
    *((_QWORD *)v6 + 14) = FriendlyName;
  CUser::StopImpersonating(v28);
  LastLogonInfo = CUser::SetUserName(v6, (const unsigned __int16 *)v26);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v12 = 54LL;
    goto LABEL_61;
  }
  LastLogonInfo = CUser::SetDomainName(v6, (const unsigned __int16 *)v25);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v12 = 55LL;
    goto LABEL_61;
  }
  v29 = CMachine::GetLastLogonInfoPolicy(*(CMachine **)(v1 + 8), 0);
  if ( v29 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v49);
    if ( LastLogonInfo )
    {
      if ( v29 == 1 )
      {
        *(_DWORD *)(v1 + 52) = 2031;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_179;
        }
        v21 = 56LL;
        goto LABEL_178;
      }
    }
  }
  String2 = 0;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0;
  v86 = 0;
  v57 = 16;
  LastLogonInfo = CMachine::GetName(*(CMachine **)(v1 + 8), &String2, &v57);
  if ( LastLogonInfo )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_179;
    }
    v12 = 57LL;
LABEL_61:
    v13 = LastLogonInfo;
    goto LABEL_20;
  }
  v30 = _wcsicmp((const wchar_t *)v25, &String2) == 0;
  v31 = v49;
  *((_DWORD *)v49 + 72) = v30;
  CGlobalStore::GetWinLogonActivity(*(_QWORD *)v1);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v48 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
    v74 = &v48;
    v75 = 4LL;
    v50 = !v30;
    v76 = &v50;
    v77 = 1LL;
    LODWORD(v33) = 0;
    v49 = 0LL;
    if ( v25 )
    {
      v24 = v25;
      v33 = -1LL;
      do
        ++v33;
      while ( v25[v33] );
      v49 = (CUser *)v33;
    }
    v78 = v24;
    v79 = 2 * v33 + 2;
    v80 = 0;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140078B62,
      (LPCGUID)(v32 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v34 = 29;
  v60 = 29;
  *(_QWORD *)(v1 + 32) = v31;
  v35 = 0LL;
  v66 = 0LL;
  LastLogonInfo = 0;
LABEL_180:
  if ( !v53 )
    goto LABEL_184;
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v34 != 29 )
LABEL_184:
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  if ( v35 && LastLogonInfo )
    _guard_dispatch_icall_fptr();
  if ( !v54 || LastLogonInfo && !v56 )
  {
    if ( Buffer )
    {
      if ( v55 )
        LsaFreeReturnBuffer(Buffer);
      else
        MemoryFree(Buffer);
    }
    if ( TokenHandle )
      NtClose(TokenHandle);
  }
  Timer::Stop((Timer *)v68);
  v72[6] = LastLogonInfo;
  v72[4] = 1;
  v72[10] = Timer::ElapsedULONG((Timer *)v68);
  v72[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v72);
  *(_DWORD *)(v1 + 40) = LastLogonInfo;
  if ( v34 != 29 && LastLogonInfo )
    v34 = 1;
  if ( !v52 && !v34 )
    v34 = 1;
  return WlStateMachineSetSignal(v34, 0LL);
}
