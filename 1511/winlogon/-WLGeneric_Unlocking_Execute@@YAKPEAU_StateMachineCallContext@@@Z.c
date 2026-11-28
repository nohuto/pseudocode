/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001270
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@Timer@@QEAA_KXZ @ 0x1400021B0 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x1400021FC (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     WMsg_midl_user_free @ 0x140002240 (WMsg_midl_user_free.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400028C8 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140002D4C (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400035FC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x1400038E8 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     _TlgKeywordOn @ 0x140004054 (_TlgKeywordOn.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140005C70 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140005DE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ??0CUser@@QEAA@XZ @ 0x140015440 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140015564 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400155B0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x1400158FC (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x140015990 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x140015A24 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     CreateLogonSid @ 0x140026348 (CreateLogonSid.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x1400268C0 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x140029234 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140035CA0 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x14003CB18 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14003CB9C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_s @ 0x14003E8A4 (WPP_SF_s_ea_14003E8A4.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14004BAF0 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  struct _FILETIME *v1; // r13
  struct _CRED_PROV_CREDENTIAL *v2; // rdi
  enum _SECURITY_LOGON_TYPE v3; // ebx
  CSession *v4; // rcx
  int IsLogonFromUnlockEnabled; // r14d
  void *LogonSid; // r12
  DWORD updated; // eax
  DWORD LastLogonInfo; // edi
  unsigned int v9; // ebx
  NTSTATUS v10; // eax
  CMachine *v11; // rcx
  _LUID *v12; // rbx
  NTSTATUS v13; // eax
  unsigned int LastLogonInfoPolicy; // ebx
  unsigned int v15; // esi
  CUser *v16; // r14
  struct _FILETIME v17; // rcx
  CMachine *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  const char *v21; // r9
  CUser *v22; // rax
  int v23; // r9d
  CUser *v24; // r15
  CUser *v25; // rcx
  wchar_t *v26; // rax
  const WCHAR *v27; // r12
  WCHAR *p_NameBuffer; // r15
  WCHAR *v29; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v31; // rcx
  unsigned int v32; // ebx
  CMachine *v33; // rcx
  __int64 v34; // rdx
  int v35; // ebx
  CUser *v36; // rdi
  __int64 v37; // r9
  __int64 v38; // rax
  char v39; // r12
  CMachine *v40; // rcx
  __int64 v41; // rax
  SIZE_T v42; // r15
  unsigned __int16 *v43; // rax
  unsigned __int16 *v44; // rbx
  void (__fastcall *v46)(CUser *, __int64); // rbx
  unsigned int v47; // [rsp+60h] [rbp-448h] BYREF
  int v48; // [rsp+64h] [rbp-444h]
  CUser *v49; // [rsp+68h] [rbp-440h]
  char v50; // [rsp+70h] [rbp-438h]
  bool v51; // [rsp+71h] [rbp-437h] BYREF
  unsigned int v52; // [rsp+74h] [rbp-434h]
  int v53; // [rsp+78h] [rbp-430h]
  int v54; // [rsp+7Ch] [rbp-42Ch] BYREF
  int v55; // [rsp+80h] [rbp-428h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-420h] BYREF
  int v57; // [rsp+90h] [rbp-418h]
  unsigned int v58; // [rsp+94h] [rbp-414h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-410h] BYREF
  PVOID Buffer; // [rsp+A0h] [rbp-408h] BYREF
  int v61; // [rsp+A8h] [rbp-400h]
  PSID Sid; // [rsp+B0h] [rbp-3F8h]
  LPWSTR StringSid; // [rsp+B8h] [rbp-3F0h] BYREF
  int v64; // [rsp+C0h] [rbp-3E8h] BYREF
  ULONG nSize; // [rsp+C4h] [rbp-3E4h] BYREF
  CUser *v66; // [rsp+C8h] [rbp-3E0h]
  struct _FILETIME *v67; // [rsp+D0h] [rbp-3D8h]
  __int64 v68; // [rsp+D8h] [rbp-3D0h] BYREF
  _FILETIME v69[2]; // [rsp+E0h] [rbp-3C8h] BYREF
  ULONG ReturnLength; // [rsp+F0h] [rbp-3B8h] BYREF
  unsigned int v71[3]; // [rsp+F4h] [rbp-3B4h] BYREF
  struct _CRED_PROV_CREDENTIAL *v72; // [rsp+100h] [rbp-3A8h]
  struct _QUOTA_LIMITS v73; // [rsp+108h] [rbp-3A0h] BYREF
  _DWORD v74[14]; // [rsp+138h] [rbp-370h] BYREF
  char pData[32]; // [rsp+170h] [rbp-338h] BYREF
  unsigned int *v76; // [rsp+190h] [rbp-318h]
  __int64 v77; // [rsp+198h] [rbp-310h]
  bool *v78; // [rsp+1A0h] [rbp-308h]
  __int64 v79; // [rsp+1A8h] [rbp-300h]
  const WCHAR *v80; // [rsp+1B0h] [rbp-2F8h]
  int v81; // [rsp+1B8h] [rbp-2F0h]
  int v82; // [rsp+1BCh] [rbp-2ECh]
  wchar_t String2; // [rsp+1C0h] [rbp-2E8h] BYREF
  __int64 v84; // [rsp+1C2h] [rbp-2E6h]
  __int64 v85; // [rsp+1CAh] [rbp-2DEh]
  __int64 v86; // [rsp+1D2h] [rbp-2D6h]
  int v87; // [rsp+1DAh] [rbp-2CEh]
  __int16 v88; // [rsp+1DEh] [rbp-2CAh]
  PSID TokenInformation[12]; // [rsp+1E0h] [rbp-2C8h] BYREF
  WCHAR NameBuffer; // [rsp+240h] [rbp-268h] BYREF
  char v91[558]; // [rsp+242h] [rbp-266h] BYREF

  v48 = 0;
  v47 = 0;
  v61 = 0;
  v1 = (struct _FILETIME *)*((_QWORD *)a1 + 1);
  v67 = v1;
  v2 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v1 + 104LL);
  v72 = v2;
  Sid = 0LL;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v52 = 0;
  v55 = 0;
  v3 = Unlock;
  v69[0] = 0LL;
  v69[1] = 0LL;
  GetSystemTimeAsFileTime(v69);
  memset_0(v74, 0, 0x30uLL);
  v54 = 0;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v4, v1);
  v53 = IsLogonFromUnlockEnabled;
  v49 = 0LL;
  v66 = 0LL;
  v57 = 0;
  NameBuffer = 0;
  memset_0(v91, 0, 0x220uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  v74[2] = 1;
  v74[0] = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL);
  v1[6].dwHighDateTime = 0;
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
      }
      LastLogonInfo = 14;
      v48 = 14;
      goto LABEL_17;
    }
    v3 = Interactive;
  }
  else
  {
    v17 = v1[3];
    LogonSid = *(void **)(*(_QWORD *)&v17 + 120LL);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(*(_QWORD *)&v17 + 128LL);
  }
  updated = AuthenticateUser(
              (struct _WLSM_GLOBAL_CONTEXT *)v1,
              v3,
              LogonSid,
              v2,
              &SourceLuid,
              &TokenHandle,
              &v73,
              &Buffer,
              v71,
              (int *)&v1[5].dwHighDateTime,
              (int *)&v1[6],
              &v54);
  LastLogonInfo = updated;
  v48 = updated;
  v9 = 0;
  if ( updated )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v19 = 41LL;
LABEL_28:
    v20 = updated;
LABEL_30:
    WPP_SF_D(*((_QWORD *)v18 + 2), v19, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v20);
LABEL_17:
    v15 = v47;
    v16 = v49;
    goto LABEL_177;
  }
  v10 = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x54u, &ReturnLength);
  if ( v10 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        42LL,
        &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids,
        (unsigned int)v10);
      v11 = WPP_GLOBAL_Control;
    }
    v9 = v52;
  }
  else
  {
    LOBYTE(v9) = RtlEqualSid(TokenInformation[0], *(PSID *)(*(_QWORD *)&v1[3] + 152LL)) != 0;
    v52 = v9;
    v71[1] = v9;
    v11 = WPP_GLOBAL_Control;
  }
  if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 4u )
  {
    v21 = "same";
    if ( !v9 )
      v21 = "different";
    WPP_SF_s(*((_QWORD *)v11 + 2), 43LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v21);
  }
  if ( v9 )
  {
    if ( v53 )
    {
      v12 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v12, &SourceLuid);
      v12[1] = (_LUID)TokenHandle;
      v13 = TpSimpleTryPost(TransferCredentialsWorkerThread, v12, 0LL);
      if ( v13 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            63LL,
            &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids,
            (unsigned int)v13);
        }
      }
      else
      {
        TokenHandle = 0LL;
      }
    }
    updated = CUser::UpdateLogonDataOnUnlock(
                *(CUser **)&v1[3],
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                v1 + 7,
                &v73);
    LastLogonInfo = updated;
    v48 = updated;
    if ( !updated )
    {
      LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v1[1], 0);
      if ( !LastLogonInfoPolicy )
        goto LABEL_17;
      LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)&v1[3]);
      v48 = LastLogonInfo;
      if ( !LastLogonInfo )
        goto LABEL_17;
      if ( LastLogonInfoPolicy != 1 )
        goto LABEL_17;
      v1[6].dwHighDateTime = 2031;
      v33 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_17;
      }
      v34 = 65LL;
      goto LABEL_176;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v19 = 64LL;
    goto LABEL_28;
  }
  LastLogonInfo = -1;
  v48 = -1;
  v1[6].dwHighDateTime = 1400;
  if ( !v53 )
    goto LABEL_17;
  if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
  {
    v68 = 0LL;
    v64 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation[0], &v68, &v64) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
      }
      v55 = 1;
      *(_DWORD *)(*(_QWORD *)&v1[2] + 248LL) = *(_DWORD *)(v68 + 4);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
    }
  }
  if ( !v55 )
  {
    if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
      goto LABEL_17;
    v39 = 0;
    v50 = 0;
    StringSid = 0LL;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
    }
    if ( (int)UMgrSetCachedCredentials(*(_QWORD *)(*(_QWORD *)&v1[3] + 152LL), v72) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
      }
      if ( ConvertSidToStringSidW(*(PSID *)(*(_QWORD *)&v1[3] + 152LL), &StringSid) )
      {
        v41 = -1LL;
        do
          ++v41;
        while ( StringSid[v41] );
        v42 = 2 * v41 + 96;
        v43 = (unsigned __int16 *)LocalAlloc(0, v42);
        v44 = v43;
        if ( v43 )
        {
          StringCbCopyW(v43, v42, L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch ");
          StringCbCatW(v44, v42, (const unsigned __int16 *)StringSid);
          v39 = WinStationPreCreateGlassReplacementSession(v44, 0xFFFFFFFFLL, &v58);
          v50 = v39;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v58);
          }
          LocalFree(v44);
        }
        LocalFree(StringSid);
      }
    }
    else
    {
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_147:
        if ( v39 )
        {
          if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
            goto LABEL_17;
          updated = GetLastError();
          LastLogonInfo = updated;
          v48 = updated;
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v19 = 60LL;
        }
        else
        {
          if ( v40 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v40 + 7) & 0x4000) != 0
            && *((_BYTE *)v40 + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)v40 + 2), 61LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
          }
          if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
            goto LABEL_17;
          updated = GetLastError();
          LastLogonInfo = updated;
          v48 = updated;
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v19 = 62LL;
        }
        goto LABEL_28;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
    }
    v40 = WPP_GLOBAL_Control;
    goto LABEL_147;
  }
  v1[6].dwHighDateTime = 0;
  v22 = (CUser *)operator new(0x1C0uLL);
  if ( v22 )
  {
    v24 = CUser::CUser(v22);
    v49 = v24;
  }
  else
  {
    v24 = 0LL;
    v49 = 0LL;
  }
  v66 = v24;
  if ( !v24 )
  {
    LastLogonInfo = 14;
    v48 = 14;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
    }
    goto LABEL_17;
  }
  LastLogonInfo = CUser::Initialize(v24, *(struct CGlobalStore **)v1, *(struct CSession **)&v1[2], v23);
  v48 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v19 = 47LL;
    goto LABEL_29;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    v24,
                    LogonSid,
                    SourceLuid,
                    TokenHandle,
                    (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                    v54,
                    v1 + 7,
                    &v73);
  v48 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v19 = 48LL;
    goto LABEL_29;
  }
  v57 = 1;
  LastLogonInfo = CUser::ImpersonateUser(v24);
  v48 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v19 = 49LL;
    goto LABEL_29;
  }
  nSize = 273;
  if ( !GetUserNameExW(NameSamCompatible, &NameBuffer, &nSize) )
  {
    LastLogonInfo = GetLastError();
    v48 = LastLogonInfo;
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        50LL,
        &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids,
        LastLogonInfo);
    }
    CUser::StopImpersonating(v25);
    goto LABEL_17;
  }
  LastLogonInfo = CUser::SetSamCompatibleUserName(v24, (const unsigned __int16 *)&NameBuffer);
  v48 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v19 = 51LL;
    goto LABEL_29;
  }
  v26 = wcschr((const wchar_t *)&NameBuffer, 0x5Cu);
  v27 = &pPassword;
  if ( v26 )
  {
    p_NameBuffer = &NameBuffer;
    *v26 = 0;
    v29 = (WCHAR *)(v26 + 1);
  }
  else
  {
    v29 = &NameBuffer;
    p_NameBuffer = (WCHAR *)&pPassword;
  }
  FriendlyName = GetFriendlyName();
  if ( FriendlyName )
  {
    v31 = v49;
    *((_QWORD *)v49 + 14) = FriendlyName;
  }
  CUser::StopImpersonating(v31);
  LastLogonInfo = CUser::SetUserName(v49, (const unsigned __int16 *)v29);
  v48 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        52LL,
        &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids,
        LastLogonInfo);
    }
    goto LABEL_17;
  }
  LastLogonInfo = CUser::SetDomainName(v49, (const unsigned __int16 *)p_NameBuffer);
  v48 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v19 = 53LL;
    goto LABEL_29;
  }
  v32 = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v1[1], 0);
  if ( v32 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v49);
    v48 = LastLogonInfo;
    if ( LastLogonInfo )
    {
      if ( v32 == 1 )
      {
        v1[6].dwHighDateTime = 2031;
        v33 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_17;
        }
        v34 = 54LL;
LABEL_176:
        WPP_SF_(*((_QWORD *)v33 + 2), v34, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
        goto LABEL_17;
      }
    }
  }
  v35 = 0;
  String2 = 0;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0;
  v88 = 0;
  v58 = 16;
  LastLogonInfo = CMachine::GetName(*(CMachine **)&v1[1], &String2, &v58);
  v48 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v19 = 55LL;
LABEL_29:
    v20 = LastLogonInfo;
    goto LABEL_30;
  }
  LOBYTE(v35) = _wcsicmp((const wchar_t *)p_NameBuffer, &String2) == 0;
  v36 = v49;
  *((_DWORD *)v49 + 72) = v35;
  ((void (__fastcall *)(_QWORD))CGlobalStore::GetWinLogonActivity)(*v1);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v47 = *(_DWORD *)(*(_QWORD *)&v1[2] + 88LL);
    v76 = &v47;
    v77 = 4LL;
    v51 = v35 == 0;
    v78 = &v51;
    v79 = 1LL;
    LODWORD(v38) = 0;
    v49 = 0LL;
    if ( p_NameBuffer )
    {
      v27 = p_NameBuffer;
      v38 = -1LL;
      do
        ++v38;
      while ( p_NameBuffer[v38] );
      v49 = (CUser *)v38;
    }
    v80 = v27;
    v81 = 2 * v38 + 2;
    v82 = 0;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1400658F7,
      (LPCGUID)(v37 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v15 = 29;
  v61 = 29;
  v1[4] = (struct _FILETIME)v36;
  v16 = 0LL;
  v66 = 0LL;
  LastLogonInfo = 0;
  v48 = 0;
LABEL_177:
  if ( !v53 )
    goto LABEL_181;
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v15 != 29 )
LABEL_181:
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  if ( v16 && LastLogonInfo )
  {
    v46 = **(void (__fastcall ***)(CUser *, __int64))v16;
    _guard_check_icall_fptr();
    v46(v16, 1LL);
  }
  if ( !v55 || LastLogonInfo && !v57 )
  {
    if ( Buffer )
    {
      if ( v54 )
        LsaFreeReturnBuffer(Buffer);
      else
        WMsg_midl_user_free();
    }
    if ( TokenHandle )
      NtClose(TokenHandle);
  }
  Timer::Stop((Timer *)v69);
  v74[6] = LastLogonInfo;
  v74[4] = 1;
  v74[10] = Timer::ElapsedULONG((Timer *)v69);
  v74[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v74);
  v1[5].dwLowDateTime = LastLogonInfo;
  if ( v15 != 29 && LastLogonInfo )
    v15 = 1;
  if ( !v52 && !v15 )
    v15 = 1;
  return WlStateMachineSetSignal(v15, 0LL);
}
