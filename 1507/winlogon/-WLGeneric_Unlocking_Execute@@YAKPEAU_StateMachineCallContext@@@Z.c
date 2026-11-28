/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400028D0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140001A84 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140002380 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140002548 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140002680 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x1400039F8 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140003A44 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140006C10 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140009280 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400093B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140009868 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     CreateLogonSid @ 0x14000B560 (CreateLogonSid.c)
 *     ??0CUser@@QEAA@XZ @ 0x14001EDD4 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14001EEEC (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14001EF40 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PE.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14001F27C (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14001F310 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x14002798C (-GetFriendlyName@@YAPEAGXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140028180 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002A5A4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140034C28 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x14003B988 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14003BA0C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     WPP_SF_s @ 0x14003D694 (WPP_SF_s_ea_14003D694.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14004A670 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r15d
  __int64 v2; // rbx
  struct _CRED_PROV_CREDENTIAL *v3; // r14
  int v4; // r12d
  enum _SECURITY_LOGON_TYPE v5; // esi
  CSession *v6; // rcx
  int IsLogonFromUnlockEnabled; // r13d
  void *LogonSid; // rdi
  unsigned int updated; // esi
  NTSTATUS v10; // eax
  CMachine *v11; // rcx
  unsigned int NegotiatePackage; // eax
  __int64 v13; // rcx
  NTSTATUS v14; // eax
  int LastLogonInfoPolicy; // r14d
  CUser *v16; // r14
  __int64 v17; // rcx
  CMachine *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  const char *v21; // r9
  CUser *v22; // rax
  int v23; // r9d
  CMachine *v24; // rcx
  __int64 v25; // rdx
  CUser *v26; // rcx
  wchar_t *v27; // rax
  WCHAR *p_NameBuffer; // r14
  WCHAR *v29; // rsi
  unsigned __int16 *FriendlyName; // rax
  CUser *v31; // rcx
  CMachine *v32; // rcx
  __int64 v33; // rdx
  BOOL v34; // esi
  __int64 v35; // r9
  __int64 v36; // rax
  CMachine *v37; // rcx
  __int64 v38; // rax
  unsigned __int16 *v39; // rax
  unsigned __int16 *v40; // r14
  DWORD LastError; // eax
  DWORD v42; // eax
  CMachine *v43; // rcx
  __int64 v44; // rdx
  void *v45; // rdi
  HANDLE ProcessHeap; // rax
  CUser *v48; // [rsp+60h] [rbp-468h]
  char v49; // [rsp+6Ch] [rbp-45Ch]
  bool v50; // [rsp+6Dh] [rbp-45Bh] BYREF
  ULONG AuthenticationPackage; // [rsp+70h] [rbp-458h] BYREF
  int v52; // [rsp+74h] [rbp-454h]
  LPWSTR StringSid; // [rsp+78h] [rbp-450h] BYREF
  int v54; // [rsp+80h] [rbp-448h]
  int v55; // [rsp+84h] [rbp-444h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+88h] [rbp-440h] BYREF
  int v57; // [rsp+8Ch] [rbp-43Ch] BYREF
  struct _LUID v58; // [rsp+90h] [rbp-438h] BYREF
  unsigned __int64 v59; // [rsp+98h] [rbp-430h] BYREF
  HANDLE TokenHandle; // [rsp+A0h] [rbp-428h] BYREF
  LPVOID lpMem; // [rsp+A8h] [rbp-420h] BYREF
  ULONG ReturnBufferLength; // [rsp+B0h] [rbp-418h] BYREF
  int v63; // [rsp+B4h] [rbp-414h]
  int v64; // [rsp+B8h] [rbp-410h]
  void *v65; // [rsp+C0h] [rbp-408h]
  CUser *v66; // [rsp+C8h] [rbp-400h]
  ULONG nSize; // [rsp+D0h] [rbp-3F8h] BYREF
  int v68; // [rsp+D4h] [rbp-3F4h]
  HANDLE LsaHandle[2]; // [rsp+D8h] [rbp-3F0h] BYREF
  _FILETIME v70[2]; // [rsp+E8h] [rbp-3E0h] BYREF
  __int64 v71; // [rsp+F8h] [rbp-3D0h]
  PVOID ProtocolReturnBuffer; // [rsp+100h] [rbp-3C8h] BYREF
  unsigned int v73; // [rsp+108h] [rbp-3C0h] BYREF
  ULONG ReturnLength; // [rsp+10Ch] [rbp-3BCh] BYREF
  int ProtocolSubmitBuffer; // [rsp+110h] [rbp-3B8h] BYREF
  struct _LUID ProtocolSubmitBuffer_4; // [rsp+114h] [rbp-3B4h]
  int v77; // [rsp+11Ch] [rbp-3ACh]
  __int64 v78; // [rsp+120h] [rbp-3A8h]
  struct _QUOTA_LIMITS v79; // [rsp+128h] [rbp-3A0h] BYREF
  _DWORD v80[14]; // [rsp+158h] [rbp-370h] BYREF
  _BYTE v81[32]; // [rsp+190h] [rbp-338h] BYREF
  ULONG *p_AuthenticationPackage; // [rsp+1B0h] [rbp-318h]
  __int64 v83; // [rsp+1B8h] [rbp-310h]
  bool *v84; // [rsp+1C0h] [rbp-308h]
  __int64 v85; // [rsp+1C8h] [rbp-300h]
  LPWSTR v86; // [rsp+1D0h] [rbp-2F8h]
  int v87; // [rsp+1D8h] [rbp-2F0h]
  int v88; // [rsp+1DCh] [rbp-2ECh]
  wchar_t String2; // [rsp+1E0h] [rbp-2E8h] BYREF
  __int64 v90; // [rsp+1E2h] [rbp-2E6h]
  __int64 v91; // [rsp+1EAh] [rbp-2DEh]
  __int64 v92; // [rsp+1F2h] [rbp-2D6h]
  int v93; // [rsp+1FAh] [rbp-2CEh]
  __int16 v94; // [rsp+1FEh] [rbp-2CAh]
  PSID TokenInformation[12]; // [rsp+200h] [rbp-2C8h] BYREF
  WCHAR NameBuffer; // [rsp+260h] [rbp-268h] BYREF
  _BYTE v97[558]; // [rsp+262h] [rbp-266h] BYREF

  v1 = 0;
  v63 = 0;
  v2 = *((_QWORD *)a1 + 1);
  LsaHandle[1] = (HANDLE)v2;
  v3 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 104LL);
  v65 = 0LL;
  v58 = 0LL;
  TokenHandle = 0LL;
  lpMem = 0LL;
  v4 = 0;
  v52 = 0;
  v5 = Unlock;
  v70[0] = 0LL;
  v70[1] = 0LL;
  GetSystemTimeAsFileTime(v70);
  memset_0(v80, 0, 0x30uLL);
  v55 = 0;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v6, (void *)v2);
  v64 = IsLogonFromUnlockEnabled;
  v48 = 0LL;
  v66 = 0LL;
  v54 = 0;
  NameBuffer = 0;
  memset_0(v97, 0, 0x220uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  v80[2] = 1;
  v80[0] = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL, 0LL);
  *(_DWORD *)(v2 + 52) = 0;
  if ( IsLogonFromUnlockEnabled )
  {
    LogonSid = (void *)CreateLogonSid();
    v65 = LogonSid;
    if ( !LogonSid )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
      }
      updated = 14;
      goto LABEL_22;
    }
    v5 = Interactive;
  }
  else
  {
    v17 = *(_QWORD *)(v2 + 24);
    LogonSid = *(void **)(v17 + 112);
    v65 = LogonSid;
    v58 = *(struct _LUID *)(v17 + 120);
  }
  updated = AuthenticateUser(
              (struct _WLSM_GLOBAL_CONTEXT *)v2,
              v5,
              LogonSid,
              v3,
              &v58,
              &TokenHandle,
              &v79,
              &lpMem,
              &v73,
              (int *)(v2 + 44),
              (int *)(v2 + 48),
              &v55);
  if ( updated )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_22;
    }
    v19 = 36LL;
LABEL_33:
    v20 = updated;
LABEL_34:
    WPP_SF_D(*((_QWORD *)v18 + 2), v19, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v20);
LABEL_22:
    v16 = v48;
    goto LABEL_189;
  }
  v10 = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x54u, &ReturnLength);
  if ( v10 >= 0 )
  {
    if ( !RtlEqualSid(TokenInformation[0], *(PSID *)(*(_QWORD *)(v2 + 24) + 144LL)) )
    {
      v4 = 0;
      v68 = 0;
      v11 = WPP_GLOBAL_Control;
      goto LABEL_11;
    }
    v4 = 1;
    v68 = 1;
    goto LABEL_10;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      37LL,
      &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids,
      (unsigned int)v10);
LABEL_10:
    v11 = WPP_GLOBAL_Control;
  }
LABEL_11:
  if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 4u )
  {
    v21 = "same";
    if ( !v4 )
      v21 = "different";
    WPP_SF_s(*((_QWORD *)v11 + 2), 38LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v21);
  }
  if ( v4 )
  {
    if ( IsLogonFromUnlockEnabled )
    {
      ProtocolStatus = 0;
      ProtocolReturnBuffer = 0LL;
      LsaHandle[0] = 0LL;
      NegotiatePackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v2, LsaHandle);
      if ( NegotiatePackage )
      {
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        v44 = 57LL;
        goto LABEL_170;
      }
      NegotiatePackage = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v2, &AuthenticationPackage);
      if ( !NegotiatePackage )
      {
        v77 = 0;
        v78 = 0LL;
        ProtocolSubmitBuffer = 1026;
        ProtocolSubmitBuffer_4 = v58;
        v13 = *(_QWORD *)(v2 + 24);
        v77 = *(_DWORD *)(v13 + 120);
        LODWORD(v78) = *(_DWORD *)(v13 + 124);
        v14 = LsaCallAuthenticationPackage(
                LsaHandle[0],
                AuthenticationPackage,
                &ProtocolSubmitBuffer,
                0x18u,
                &ProtocolReturnBuffer,
                &ReturnBufferLength,
                &ProtocolStatus);
        if ( v14 < 0 || ProtocolStatus < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              59LL,
              &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids,
              (unsigned int)v14,
              ProtocolStatus);
          }
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
        }
        goto LABEL_20;
      }
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v44 = 58LL;
LABEL_170:
        WPP_SF_D(*((_QWORD *)v43 + 2), v44, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, NegotiatePackage);
      }
    }
LABEL_20:
    updated = CUser::UpdateLogonDataOnUnlock(
                *(CUser **)(v2 + 24),
                (struct _MSV1_0_INTERACTIVE_PROFILE *)lpMem,
                (const struct _FILETIME *)(v2 + 56),
                &v79);
    if ( !updated )
    {
      LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)(v2 + 8), 0);
      if ( !LastLogonInfoPolicy )
        goto LABEL_22;
      updated = CUser::RetrieveLastLogonInfo(*(CUser **)(v2 + 24));
      if ( !updated )
        goto LABEL_22;
      if ( LastLogonInfoPolicy != 1 )
        goto LABEL_22;
      *(_DWORD *)(v2 + 52) = 2031;
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_22;
      }
      v33 = 62LL;
      goto LABEL_188;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_22;
    }
    v19 = 61LL;
    goto LABEL_33;
  }
  updated = -1;
  *(_DWORD *)(v2 + 52) = 1400;
  if ( !IsLogonFromUnlockEnabled )
    goto LABEL_22;
  if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
  {
    v59 = 0LL;
    v57 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation[0], &v59, &v57) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
      }
      v52 = 1;
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) = *(_DWORD *)(v59 + 4);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
    }
  }
  if ( !v52 )
  {
    if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
      goto LABEL_22;
    v49 = 0;
    StringSid = 0LL;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
    }
    if ( (int)UMgrSetCachedCredentials(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 144LL), v3) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
      }
      if ( ConvertSidToStringSidW(*(PSID *)(*(_QWORD *)(v2 + 24) + 144LL), &StringSid) )
      {
        v38 = -1LL;
        do
          ++v38;
        while ( StringSid[v38] );
        v59 = 2 * v38 + 96;
        v39 = (unsigned __int16 *)LocalAlloc(0, v59);
        v40 = v39;
        if ( v39 )
        {
          StringCbCopyW(v39, v59, L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch ");
          StringCbCatW(v40, v59, (const unsigned __int16 *)StringSid);
          v49 = WinStationPreCreateGlassReplacementSession(v40, 0xFFFFFFFFLL, &AuthenticationPackage);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              53LL,
              &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids,
              AuthenticationPackage);
          }
          LocalFree(v40);
        }
        LocalFree(StringSid);
      }
    }
    else
    {
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_147:
        if ( v49 )
        {
          if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
            goto LABEL_22;
          LastError = GetLastError();
          updated = LastError;
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_22;
          }
          v19 = 54LL;
          v20 = LastError;
        }
        else
        {
          if ( v37 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v37 + 7) & 0x4000) != 0
            && *((_BYTE *)v37 + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)v37 + 2), 55LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
          }
          if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
            goto LABEL_22;
          v42 = GetLastError();
          updated = v42;
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_22;
          }
          v19 = 56LL;
          v20 = v42;
        }
        goto LABEL_34;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
    }
    v37 = WPP_GLOBAL_Control;
    goto LABEL_147;
  }
  *(_DWORD *)(v2 + 52) = 0;
  v22 = (CUser *)operator new(0x1B0uLL);
  if ( v22 )
  {
    v16 = CUser::CUser(v22);
    v48 = v16;
  }
  else
  {
    v16 = 0LL;
    v48 = 0LL;
  }
  v66 = v16;
  if ( !v16 )
  {
    updated = 14;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
    }
    goto LABEL_189;
  }
  updated = CUser::Initialize(v16, *(struct CGlobalStore **)v2, *(struct CSession **)(v2 + 16), v23);
  if ( updated )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_189;
    }
    v25 = 42LL;
    goto LABEL_70;
  }
  updated = CUser::InitializeLogonData(
              v16,
              LogonSid,
              v58,
              TokenHandle,
              (struct _MSV1_0_INTERACTIVE_PROFILE *)lpMem,
              (const struct _FILETIME *)(v2 + 56),
              &v79);
  if ( updated )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_189;
    }
    v25 = 43LL;
    goto LABEL_70;
  }
  v54 = 1;
  updated = CUser::ImpersonateUser(v16);
  if ( updated )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_189;
    }
    v25 = 44LL;
LABEL_70:
    WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, updated);
    goto LABEL_189;
  }
  nSize = 273;
  if ( !GetUserNameExW(NameSamCompatible, &NameBuffer, &nSize) )
  {
    updated = GetLastError();
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, updated);
    }
    CUser::StopImpersonating(v26);
    goto LABEL_189;
  }
  v27 = wcschr((const wchar_t *)&NameBuffer, 0x5Cu);
  if ( v27 )
  {
    p_NameBuffer = &NameBuffer;
    *v27 = 0;
    v29 = (WCHAR *)(v27 + 1);
  }
  else
  {
    v29 = &NameBuffer;
    p_NameBuffer = (WCHAR *)&pPassword;
  }
  StringSid = (LPWSTR)&pPassword;
  FriendlyName = GetFriendlyName();
  if ( FriendlyName )
  {
    v31 = v48;
    *((_QWORD *)v48 + 13) = FriendlyName;
  }
  CUser::StopImpersonating(v31);
  updated = CUser::SetUserName(v48, (const unsigned __int16 *)v29);
  if ( updated )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_22;
    }
    v19 = 46LL;
    goto LABEL_33;
  }
  updated = CUser::SetDomainName(v48, (const unsigned __int16 *)p_NameBuffer);
  if ( updated )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_22;
    }
    v19 = 47LL;
    goto LABEL_33;
  }
  v57 = CMachine::GetLastLogonInfoPolicy(*(CMachine **)(v2 + 8), 0);
  if ( v57 )
  {
    updated = CUser::RetrieveLastLogonInfo(v48);
    if ( updated )
    {
      if ( v57 == 1 )
      {
        *(_DWORD *)(v2 + 52) = 2031;
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_22;
        }
        v33 = 48LL;
LABEL_188:
        WPP_SF_(*((_QWORD *)v32 + 2), v33, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
        goto LABEL_22;
      }
    }
  }
  String2 = 0;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0;
  v94 = 0;
  ReturnBufferLength = 16;
  updated = CMachine::GetName(*(CMachine **)(v2 + 8), &String2, &ReturnBufferLength);
  if ( updated )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_22;
    }
    v19 = 49LL;
    goto LABEL_33;
  }
  v34 = _wcsicmp((const wchar_t *)p_NameBuffer, &String2) == 0;
  *((_DWORD *)v48 + 68) = v34;
  CGlobalStore::GetWinLogonActivity(*(_QWORD *)v2);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    AuthenticationPackage = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    p_AuthenticationPackage = &AuthenticationPackage;
    v83 = 4LL;
    v50 = !v34;
    v84 = &v50;
    v85 = 1LL;
    LODWORD(v36) = 0;
    v71 = 0LL;
    if ( p_NameBuffer )
    {
      StringSid = p_NameBuffer;
      v36 = -1LL;
      do
        ++v36;
      while ( p_NameBuffer[v36] );
      v71 = v36;
    }
    v86 = StringSid;
    v87 = 2 * v36 + 2;
    v88 = 0;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1400648A7,
      (LPCGUID)(v35 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)v81);
  }
  v1 = 29;
  v63 = 29;
  *(_QWORD *)(v2 + 32) = v48;
  v16 = 0LL;
  v66 = 0LL;
  updated = 0;
LABEL_189:
  if ( !IsLogonFromUnlockEnabled )
    goto LABEL_193;
  if ( LogonSid )
    RtlFreeSid(LogonSid);
  if ( v1 != 29 )
LABEL_193:
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  if ( v16 && updated )
    (**(void (__fastcall ***)(CUser *, __int64))v16)(v16, 1LL);
  if ( !v52 || updated && !v54 )
  {
    v45 = lpMem;
    if ( lpMem )
    {
      if ( v55 )
      {
        LsaFreeReturnBuffer(lpMem);
      }
      else
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v45);
      }
    }
    if ( TokenHandle )
      NtClose(TokenHandle);
  }
  Timer::Stop((Timer *)v70);
  v80[6] = updated;
  v80[4] = 1;
  v80[10] = Timer::ElapsedULONG((Timer *)v70);
  v80[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v80);
  *(_DWORD *)(v2 + 40) = updated;
  if ( v1 != 29 && updated )
    v1 = 1;
  if ( !v4 && !v1 )
    v1 = 1;
  return WlStateMachineSetSignal(v1, 0LL);
}
