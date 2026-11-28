/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14000C170
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000A720 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042F00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400093D4 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x1400094BC (GetMaxDevicePasswordFailedAttempts.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x14000F8E0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000FC20 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000FD40 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400102F0 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1400291F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140029518 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x14002AA6C (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x140045448 (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x1400497AC (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140067BA8 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140067E4C (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14006F024 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 */

__int64 __fastcall AuthenticateUser(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        unsigned int a2,
        void *a3,
        struct _CRED_PROV_CREDENTIAL *a4,
        struct _LUID *a5,
        void **a6,
        struct _QUOTA_LIMITS *a7,
        void **a8,
        unsigned int *a9,
        int *a10,
        int *a11,
        int *a12)
{
  PTOKEN_GROUPS v15; // rdi
  CFveAutoPtr *v16; // rsi
  __int64 GlobalTraceLoggingActivity; // rdx
  int v18; // eax
  BOOL v19; // ebx
  unsigned int IsKnownAuthenticationPackage; // eax
  IMAGE_DOS_HEADER *v21; // rdx
  ULONG v22; // r8d
  _LUID *v23; // r9
  HANDLE ProcessHeap; // rax
  __int64 v25; // rbx
  _TOKEN_GROUPS *v26; // rax
  ULONG ActiveConsoleId; // eax
  struct _WLSM_GLOBAL_CONTEXT *v28; // rsi
  unsigned int v29; // edi
  ULONG v30; // eax
  __int64 v31; // rcx
  const char *v32; // rdx
  _TOKEN_SOURCE *v33; // r8
  __int64 v34; // r9
  int LocallyUniqueId; // eax
  int *v36; // rbx
  int v37; // eax
  ULONG v38; // r13d
  CSession *v39; // rcx
  __int64 v40; // r14
  __int64 v41; // r9
  char *v42; // rax
  CSession *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r9
  int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // eax
  CSession *v49; // rcx
  __int64 v50; // rdx
  CSession *v51; // rcx
  __int64 v52; // rdx
  int v53; // edi
  CSession *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rdx
  int v57; // eax
  HANDLE v58; // rax
  unsigned int SourceContext; // [rsp+B0h] [rbp-320h]
  __int64 v61; // [rsp+108h] [rbp-2C8h]
  ULONG v62; // [rsp+110h] [rbp-2C0h] BYREF
  bool v63; // [rsp+114h] [rbp-2BCh] BYREF
  ULONG AuthenticationInformationLength; // [rsp+118h] [rbp-2B8h]
  CFveAutoPtr *v65; // [rsp+120h] [rbp-2B0h] BYREF
  PTOKEN_GROUPS LocalGroups; // [rsp+128h] [rbp-2A8h]
  unsigned int v67; // [rsp+130h] [rbp-2A0h]
  ULONG AuthenticationPackage; // [rsp+134h] [rbp-29Ch]
  int v69; // [rsp+138h] [rbp-298h]
  int v70; // [rsp+13Ch] [rbp-294h] BYREF
  int v71; // [rsp+140h] [rbp-290h] BYREF
  int v72; // [rsp+144h] [rbp-28Ch] BYREF
  PLUID LogonId; // [rsp+148h] [rbp-288h]
  int v74; // [rsp+150h] [rbp-280h] BYREF
  int v75; // [rsp+154h] [rbp-27Ch] BYREF
  int v76; // [rsp+158h] [rbp-278h] BYREF
  int v77; // [rsp+15Ch] [rbp-274h]
  unsigned int v78; // [rsp+160h] [rbp-270h] BYREF
  unsigned int v79; // [rsp+164h] [rbp-26Ch] BYREF
  int v80; // [rsp+168h] [rbp-268h] BYREF
  PVOID AuthenticationInformation; // [rsp+170h] [rbp-260h]
  PNTSTATUS SubStatus; // [rsp+178h] [rbp-258h]
  struct _WLSM_GLOBAL_CONTEXT *v83; // [rsp+180h] [rbp-250h]
  CFveAutoPtr *v84; // [rsp+188h] [rbp-248h]
  int v85; // [rsp+190h] [rbp-240h] BYREF
  int v86; // [rsp+194h] [rbp-23Ch] BYREF
  int v87; // [rsp+198h] [rbp-238h] BYREF
  unsigned int v88; // [rsp+19Ch] [rbp-234h] BYREF
  BOOL v89; // [rsp+1A0h] [rbp-230h]
  int *v90; // [rsp+1A8h] [rbp-228h]
  PHANDLE Token; // [rsp+1B0h] [rbp-220h]
  _TOKEN_SOURCE *v92; // [rsp+1B8h] [rbp-218h]
  __int64 v93; // [rsp+1C0h] [rbp-210h]
  PQUOTA_LIMITS Quotas; // [rsp+1C8h] [rbp-208h]
  PULONG ProfileBufferLength; // [rsp+1D0h] [rbp-200h]
  PVOID *ProfileBuffer; // [rsp+1D8h] [rbp-1F8h]
  HANDLE LsaHandle; // [rsp+1E0h] [rbp-1F0h] BYREF
  _WORD v98[2]; // [rsp+1E8h] [rbp-1E8h] BYREF
  __int16 v99; // [rsp+1ECh] [rbp-1E4h]
  int v100; // [rsp+1F0h] [rbp-1E0h]
  __int128 v101; // [rsp+1F4h] [rbp-1DCh]
  int v102; // [rsp+204h] [rbp-1CCh]
  const char *v103; // [rsp+208h] [rbp-1C8h]
  __int64 v104; // [rsp+210h] [rbp-1C0h]
  __int64 v105; // [rsp+218h] [rbp-1B8h]
  int *v106; // [rsp+220h] [rbp-1B0h]
  int *v107; // [rsp+228h] [rbp-1A8h]
  struct _WLSM_GLOBAL_CONTEXT *v108; // [rsp+230h] [rbp-1A0h]
  _STRING DestinationString; // [rsp+238h] [rbp-198h] BYREF
  int v110; // [rsp+248h] [rbp-188h] BYREF
  int v111; // [rsp+24Ch] [rbp-184h]
  _TOKEN_SOURCE v112; // [rsp+258h] [rbp-178h] BYREF
  _WORD v113[2]; // [rsp+268h] [rbp-168h] BYREF
  int v114; // [rsp+26Ch] [rbp-164h]
  __int128 v115; // [rsp+270h] [rbp-160h]
  int v116; // [rsp+280h] [rbp-150h]
  char v117[32]; // [rsp+288h] [rbp-148h] BYREF
  int *v118; // [rsp+2A8h] [rbp-128h]
  __int64 v119; // [rsp+2B0h] [rbp-120h]
  ULONG *v120; // [rsp+2B8h] [rbp-118h]
  __int64 v121; // [rsp+2C0h] [rbp-110h]
  char v122[32]; // [rsp+2D8h] [rbp-F8h] BYREF
  int *v123; // [rsp+2F8h] [rbp-D8h]
  __int64 v124; // [rsp+300h] [rbp-D0h]
  bool *v125; // [rsp+308h] [rbp-C8h]
  __int64 v126; // [rsp+310h] [rbp-C0h]
  PNTSTATUS v127; // [rsp+318h] [rbp-B8h]
  __int64 v128; // [rsp+320h] [rbp-B0h]
  char v129[32]; // [rsp+338h] [rbp-98h] BYREF
  UINT32 cData[2]; // [rsp+358h] [rbp-78h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+360h] [rbp-70h]
  unsigned int *v132; // [rsp+368h] [rbp-68h]
  __int64 v133; // [rsp+370h] [rbp-60h]

  v83 = a1;
  v108 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  v106 = a10;
  SubStatus = a11;
  v107 = a12;
  v62 = 87;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  v15 = 0LL;
  LocalGroups = 0LL;
  v70 = 0;
  v71 = 0;
  v80 = 0;
  v79 = 0;
  v78 = 0;
  v75 = 0;
  v84 = 0LL;
  v16 = 0LL;
  v65 = 0LL;
  *a12 = 0;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)a1);
  v61 = GlobalTraceLoggingActivity;
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && (qword_1400921D0 & 0x200000000000LL) != 0
    && (qword_1400921D8 & 0x200000000000LL) == qword_1400921D8 )
  {
    v87 = *(_DWORD *)(*((_QWORD *)v83 + 2) + 88LL);
    *(_QWORD *)cData = &v87;
    pData = (EVENT_DATA_DESCRIPTOR *)4;
    v88 = a2;
    v132 = &v88;
    v133 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007F059,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v129);
  }
  *a10 = -1073741715;
  *SubStatus = -1073741595;
  if ( a2 == 2 || a2 == 7 || (int)a2 > 9 && ((int)a2 <= 11 || a2 == 13) )
  {
    if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
    {
      v18 = 1;
      v69 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_d9b3919c223f388b8818ce671b8737be_Traceguids);
      }
      v18 = 0;
      v69 = 0;
    }
  }
  else
  {
    v18 = 0;
    v69 = 0;
  }
  if ( v18 )
  {
    v74 = 0;
    v42 = (char *)WLAlloc(0x88uLL);
    v16 = (CFveAutoPtr *)v42;
    v65 = (CFveAutoPtr *)v42;
    if ( v42 )
    {
      *(_QWORD *)v42 = 0LL;
      *((_QWORD *)v42 + 1) = 0LL;
      *((_DWORD *)v42 + 4) = 0;
      *((_QWORD *)v42 + 3) = 0LL;
      *((_QWORD *)v42 + 4) = 0LL;
      *(_QWORD *)(v42 + 108) = 0LL;
      *((_QWORD *)v42 + 15) = 0LL;
      *((_QWORD *)v42 + 16) = 0LL;
      memset_0(v42 + 40, 0, 0x44uLL);
      v84 = v16;
      v47 = CFveAutoPtr::Initialize(v16, v46, &v74);
      v62 = v47;
      if ( v47 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v47);
          v47 = v62;
        }
        if ( !v74 )
          WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v47);
        v62 = 0;
      }
      v48 = EASTamperingDetected(v16, &v75);
      v62 = v48;
      if ( !v48 )
      {
        if ( !v75 )
          goto LABEL_10;
LABEL_201:
        v40 = v61;
        goto LABEL_202;
      }
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_201;
      }
      v44 = 13LL;
      v45 = v48;
    }
    else
    {
      v62 = 14;
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_201;
      }
      v44 = 11LL;
      v45 = 14LL;
    }
    WPP_SF_D(*((_QWORD *)v43 + 2), v44, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v45);
    goto LABEL_201;
  }
LABEL_10:
  v76 = 0;
  v19 = 0;
  v89 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)v83,
                                   AuthenticationPackage,
                                   &v76);
  v62 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_201;
  }
  v22 = AuthenticationInformationLength;
  if ( v76 )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      v62 = 87;
      v49 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_201;
      }
      v50 = 15LL;
LABEL_84:
      WPP_SF_D(
        *((_QWORD *)v49 + 2),
        v50,
        &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
        AuthenticationInformationLength);
      goto LABEL_201;
    }
    v23 = (_LUID *)AuthenticationInformation;
    v19 = *(_DWORD *)AuthenticationInformation == 513;
    v89 = v19;
  }
  else
  {
    v23 = (_LUID *)AuthenticationInformation;
  }
  if ( !v76 || v19 )
    goto LABEL_19;
  if ( AuthenticationInformationLength < 4 )
  {
    v62 = 87;
    v49 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_201;
    }
    v50 = 16LL;
    goto LABEL_84;
  }
  if ( v23->LowPart != 2 )
  {
    v21 = &_ImageBase;
    switch ( v23->LowPart )
    {
      case 6u:
      case 0xDu:
        goto LABEL_18;
      case 7u:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x40 )
          {
            v23[7] = *LogonId;
            goto LABEL_19;
          }
          v62 = 87;
          v49 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v50 = 18LL;
            goto LABEL_84;
          }
        }
        else
        {
          v62 = 87;
          v51 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v52 = 17LL;
            goto LABEL_96;
          }
        }
        goto LABEL_201;
      case 8u:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x30 )
          {
            v23[5] = *LogonId;
            goto LABEL_19;
          }
          v62 = 87;
          v49 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v50 = 20LL;
            goto LABEL_84;
          }
        }
        else
        {
          v62 = 87;
          v51 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v52 = 19LL;
            goto LABEL_96;
          }
        }
        goto LABEL_201;
      case 0xAu:
        goto LABEL_136;
      case 0xBu:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x28 )
          {
            v23[4] = *LogonId;
LABEL_136:
            if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v23, v22) )
              goto LABEL_19;
            v62 = 87;
            v51 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v52 = 25LL;
              goto LABEL_96;
            }
          }
          else
          {
            v62 = 87;
            v49 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v50 = 24LL;
              goto LABEL_84;
            }
          }
        }
        else
        {
          v62 = 87;
          v51 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v52 = 23LL;
            goto LABEL_96;
          }
        }
        goto LABEL_201;
      case 0xFu:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x50 )
          {
            v23[9] = *LogonId;
            goto LABEL_19;
          }
          v62 = 87;
          v49 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v50 = 22LL;
            goto LABEL_84;
          }
        }
        else
        {
          v62 = 87;
          v51 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v52 = 21LL;
            goto LABEL_96;
          }
        }
        break;
      default:
        goto LABEL_19;
    }
    goto LABEL_201;
  }
LABEL_18:
  if ( a2 == 7 )
  {
    v51 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v52 = 26LL;
LABEL_96:
      WPP_SF_(*((_QWORD *)v51 + 2), v52, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    goto LABEL_201;
  }
LABEL_19:
  ProcessHeap = GetProcessHeap();
  v25 = 8LL;
  v26 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v15 = v26;
  LocalGroups = v26;
  if ( !v26 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    v62 = 14;
    goto LABEL_201;
  }
  v26->GroupCount = 2;
  v26->Groups[0].Sid = a3;
  v26->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v26[1].GroupCount = g_pSidLocal;
  LODWORD(v26[1].Groups[0].Sid) = 7;
  v90 = &v110;
  v67 = 16;
  v110 = 2;
  v111 = 16777343;
  ActiveConsoleId = RtlGetActiveConsoleId();
  v28 = v83;
  if ( ActiveConsoleId != NtCurrentPeb()->SessionId && *(_DWORD *)(*((_QWORD *)v83 + 2) + 148LL) != 3 )
  {
    v86 = 0;
    v53 = 0;
    memset_0(v98, 0, 0x20uLL);
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
      v53 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v98, 32, &v86);
    LOBYTE(v111) = 0;
    HIBYTE(v111) = 0;
    if ( v53 )
    {
      if ( v98[0] == 2 )
      {
        LOWORD(v110) = v98[0];
        HIWORD(v110) = v99;
        v111 = v100;
      }
      else if ( v98[0] == 23 )
      {
        v113[0] = v98[0];
        v114 = v100;
        v113[1] = v99;
        v116 = v102;
        v115 = v101;
        v90 = (int *)v113;
        v67 = 28;
      }
    }
  }
  v29 = 0;
  v77 = 0;
  v30 = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v28, &LsaHandle);
  v62 = v30;
  if ( v30 )
  {
    v54 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_163;
    }
    v55 = 28LL;
    goto LABEL_162;
  }
  v31 = 2147483646LL;
  v105 = 2147483646LL;
  v32 = "User32  ";
  v103 = "User32  ";
  v104 = 8LL;
  v33 = &v112;
  v92 = &v112;
  v34 = 0LL;
  v93 = 0LL;
  while ( v25 )
  {
    if ( !v31 || !*v32 )
      goto LABEL_28;
    v33->SourceName[0] = *v32;
    v33 = (_TOKEN_SOURCE *)((char *)v33 + 1);
    v92 = v33;
    v103 = ++v32;
    v104 = --v25;
    v105 = --v31;
    v93 = ++v34;
  }
  v33 = (_TOKEN_SOURCE *)((char *)v33 - 1);
  v92 = v33;
  v93 = v34 - 1;
LABEL_28:
  v33->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&v112.SourceIdentifier);
  v36 = v106;
  *v106 = LocallyUniqueId;
  if ( LocallyUniqueId < 0 )
  {
    v30 = RtlNtStatusToDosError(LocallyUniqueId);
    v62 = v30;
    v54 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_163;
    }
    v55 = 29LL;
LABEL_162:
    WPP_SF_D(*((_QWORD *)v54 + 2), v55, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v30);
LABEL_163:
    v15 = LocalGroups;
    v16 = v65;
    goto LABEL_201;
  }
  if ( a2 <= 0xA )
  {
    v37 = 1156;
    if ( _bittest(&v37, a2) )
    {
      v29 = 128;
      v77 = 128;
    }
  }
  if ( (*(_BYTE *)a4 & 1) != 0 )
  {
    v29 |= 0x100u;
    v77 = v29;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() || !IsUserManagerServiceAvailable() )
  {
    SeciAllocateAndSetIPAddress(v90, v67, &v70);
    SeciAllocateAndSetCallFlags(v29, &v71);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    v15 = LocalGroups;
    v38 = AuthenticationInformationLength;
    *v36 = LsaLogonUser(
             LsaHandle,
             &DestinationString,
             (SECURITY_LOGON_TYPE)a2,
             AuthenticationPackage,
             AuthenticationInformation,
             AuthenticationInformationLength,
             LocalGroups,
             &v112,
             ProfileBuffer,
             ProfileBufferLength,
             LogonId,
             Token,
             Quotas,
             SubStatus);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    *v107 = 1;
    goto LABEL_41;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  SourceContext = v29;
  v15 = LocalGroups;
  v38 = AuthenticationInformationLength;
  if ( (int)UMgrLogonUser(
              &DestinationString,
              a2,
              AuthenticationPackage,
              AuthenticationInformation,
              AuthenticationInformationLength,
              LocalGroups,
              &v112,
              SourceContext,
              *(_DWORD *)(*(_QWORD *)v28 + 92LL),
              v90,
              v67,
              ProfileBuffer,
              ProfileBufferLength,
              LogonId,
              Token,
              Quotas,
              v36,
              SubStatus) < 0 )
  {
    v39 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v56 = 31LL;
  }
  else
  {
    v39 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_41;
    }
    v56 = 32LL;
  }
  WPP_SF_(*((_QWORD *)v39 + 2), v56, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
LABEL_41:
  v40 = v61;
  if ( v61
    && hProvider > 5u
    && (qword_1400921D0 & 0x200000000000LL) != 0
    && (qword_1400921D8 & 0x200000000000LL) == qword_1400921D8 )
  {
    v85 = *(_DWORD *)(*((_QWORD *)v28 + 2) + 88LL);
    v123 = &v85;
    v124 = 4LL;
    v63 = *v36 >= 0;
    v125 = &v63;
    v126 = 1LL;
    v127 = SubStatus;
    v128 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007EFFF,
      (LPCGUID)(v61 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)v122);
  }
  if ( v69 )
  {
    if ( (CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v28, &v79) & 0x80000000) == 0
      && (CGlobalStore::GetMsv10Package(*(CGlobalStore **)v28, &v78) & 0x80000000) == 0 )
    {
      v57 = EASApplyLogonPolicy(LsaHandle, v79, v78, AuthenticationInformation, v38, *v36, v84, *Token, &v80);
      if ( v57 < 0
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          35LL,
          &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
          (unsigned int)v57);
      }
    }
  }
  *(_DWORD *)(*((_QWORD *)v28 + 2) + 256LL) = v80;
  v41 = (unsigned int)*v36;
  if ( (int)v41 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        36LL,
        &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
        v41,
        *SubStatus);
    }
    v62 = RtlNtStatusToDosError(*v36);
    v16 = v65;
  }
  else
  {
    LODWORD(v21) = 0;
    v62 = 0;
    v16 = v65;
  }
LABEL_202:
  if ( v15 )
  {
    v58 = GetProcessHeap();
    HeapFree(v58, 0, v15);
  }
  if ( v84 )
    CFveAutoPtr::`scalar deleting destructor'(v84, (unsigned int)v21);
  if ( v16 )
    UHHeapFree(&v65);
  if ( v70 || v71 )
    SeciFreeCallContext();
  if ( v40
    && hProvider > 5u
    && (qword_1400921D0 & 0x200000000000LL) != 0
    && (qword_1400921D8 & 0x200000000000LL) == qword_1400921D8 )
  {
    v72 = *(_DWORD *)(*((_QWORD *)v83 + 2) + 88LL);
    v118 = &v72;
    v119 = 4LL;
    v120 = &v62;
    v121 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007EFC2,
      (LPCGUID)(v40 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v117);
  }
  return v62;
}
