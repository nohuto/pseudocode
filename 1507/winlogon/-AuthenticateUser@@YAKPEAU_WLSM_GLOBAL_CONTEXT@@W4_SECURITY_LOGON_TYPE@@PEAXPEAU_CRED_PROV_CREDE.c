/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140006C10
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400028D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FD80 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     sub_140007FD0 @ 0x140007FD0 (sub_140007FD0.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140008FB0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140009280 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400093B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400097B0 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x14000E170 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140015DB0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002A5A4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x14003DD14 (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x14003F610 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004EA2C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x14004ECC0 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140055FE8 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 */

__int64 __fastcall AuthenticateUser(
        CGlobalStore **a1,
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
  ULONG v14; // r15d
  PTOKEN_GROUPS v15; // r14
  struct CFveAutoPtr *v16; // rdi
  CGlobalStore *v17; // rbx
  __int64 v18; // r9
  __int64 v19; // r10
  int v20; // eax
  int v21; // esi
  char *v22; // rax
  IMAGE_DOS_HEADER *v23; // rdx
  CMachine *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int IsKnownAuthenticationPackage; // eax
  CMachine *v30; // rcx
  __int64 v31; // rdx
  _LUID *v32; // r8
  CMachine *v33; // rcx
  __int64 v34; // rdx
  HANDLE ProcessHeap; // rax
  __int64 v36; // rsi
  _TOKEN_GROUPS *v37; // rax
  CGlobalStore **v38; // r12
  int v39; // edi
  unsigned int v40; // edi
  ULONG v41; // eax
  CMachine *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  const char *v45; // r8
  _TOKEN_SOURCE *v46; // rax
  __int64 v47; // r9
  int LocallyUniqueId; // eax
  int *v49; // rsi
  int v50; // eax
  PNTSTATUS v51; // r12
  PVOID v52; // rdi
  CMachine *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r9
  int v56; // eax
  __int64 v57; // r9
  HANDLE v58; // rax
  __int64 v59; // r9
  unsigned int SourceContext; // [rsp+38h] [rbp-350h]
  ULONG v63; // [rsp+98h] [rbp-2F0h] BYREF
  bool v64; // [rsp+9Ch] [rbp-2ECh] BYREF
  struct CFveAutoPtr *v65; // [rsp+A0h] [rbp-2E8h] BYREF
  PTOKEN_GROUPS LocalGroups; // [rsp+A8h] [rbp-2E0h]
  int v67; // [rsp+B0h] [rbp-2D8h] BYREF
  unsigned int v68; // [rsp+B4h] [rbp-2D4h]
  ULONG AuthenticationPackage; // [rsp+B8h] [rbp-2D0h]
  int v70; // [rsp+BCh] [rbp-2CCh] BYREF
  int v71; // [rsp+C0h] [rbp-2C8h]
  int v72; // [rsp+C4h] [rbp-2C4h] BYREF
  PLUID LogonId; // [rsp+C8h] [rbp-2C0h]
  int v74; // [rsp+D0h] [rbp-2B8h] BYREF
  int v75; // [rsp+D4h] [rbp-2B4h] BYREF
  int v76; // [rsp+D8h] [rbp-2B0h] BYREF
  int v77; // [rsp+DCh] [rbp-2ACh] BYREF
  int v78; // [rsp+E0h] [rbp-2A8h]
  unsigned int v79; // [rsp+E4h] [rbp-2A4h] BYREF
  unsigned int v80; // [rsp+E8h] [rbp-2A0h] BYREF
  PVOID AuthenticationInformation; // [rsp+F0h] [rbp-298h]
  CFveAutoPtr *v82; // [rsp+F8h] [rbp-290h]
  int v83; // [rsp+100h] [rbp-288h] BYREF
  int v84; // [rsp+104h] [rbp-284h] BYREF
  int v85; // [rsp+108h] [rbp-280h] BYREF
  int *v86; // [rsp+110h] [rbp-278h]
  unsigned int v87; // [rsp+118h] [rbp-270h] BYREF
  PNTSTATUS SubStatus; // [rsp+120h] [rbp-268h]
  int v89; // [rsp+128h] [rbp-260h] BYREF
  int v90; // [rsp+12Ch] [rbp-25Ch] BYREF
  PHANDLE Token; // [rsp+130h] [rbp-258h]
  int v92; // [rsp+138h] [rbp-250h]
  __int64 v93; // [rsp+140h] [rbp-248h]
  PVOID *v94[4]; // [rsp+148h] [rbp-240h] BYREF
  PVOID *ProfileBuffer; // [rsp+168h] [rbp-220h]
  _TOKEN_SOURCE *v96; // [rsp+170h] [rbp-218h]
  __int64 v97; // [rsp+178h] [rbp-210h]
  HANDLE LsaHandle; // [rsp+180h] [rbp-208h] BYREF
  PULONG ProfileBufferLength; // [rsp+188h] [rbp-200h]
  PQUOTA_LIMITS Quotas; // [rsp+190h] [rbp-1F8h]
  int *v101; // [rsp+198h] [rbp-1F0h]
  const char *v102; // [rsp+1A0h] [rbp-1E8h]
  CGlobalStore **v103; // [rsp+1A8h] [rbp-1E0h]
  int *v104; // [rsp+1B0h] [rbp-1D8h]
  struct _CRED_PROV_CREDENTIAL *v105; // [rsp+1B8h] [rbp-1D0h]
  __int64 v106; // [rsp+1C0h] [rbp-1C8h]
  __int64 v107; // [rsp+1C8h] [rbp-1C0h]
  _STRING DestinationString; // [rsp+1D0h] [rbp-1B8h] BYREF
  int v109; // [rsp+1E0h] [rbp-1A8h] BYREF
  int v110; // [rsp+1E4h] [rbp-1A4h]
  _TOKEN_SOURCE v111; // [rsp+1F0h] [rbp-198h] BYREF
  _WORD v112[2]; // [rsp+200h] [rbp-188h] BYREF
  int v113; // [rsp+204h] [rbp-184h]
  __int128 v114; // [rsp+208h] [rbp-180h]
  int v115; // [rsp+218h] [rbp-170h]
  _BYTE v116[32]; // [rsp+220h] [rbp-168h] BYREF
  int *v117; // [rsp+240h] [rbp-148h]
  __int64 v118; // [rsp+248h] [rbp-140h]
  ULONG *v119; // [rsp+250h] [rbp-138h]
  __int64 v120; // [rsp+258h] [rbp-130h]
  _BYTE v121[32]; // [rsp+260h] [rbp-128h] BYREF
  int *v122; // [rsp+280h] [rbp-108h]
  __int64 v123; // [rsp+288h] [rbp-100h]
  int *v124; // [rsp+290h] [rbp-F8h]
  __int64 v125; // [rsp+298h] [rbp-F0h]
  bool *v126; // [rsp+2A0h] [rbp-E8h]
  __int64 v127; // [rsp+2A8h] [rbp-E0h]
  PNTSTATUS v128; // [rsp+2B0h] [rbp-D8h]
  __int64 v129; // [rsp+2B8h] [rbp-D0h]
  _BYTE pData[32]; // [rsp+2C0h] [rbp-C8h] BYREF
  int *v131; // [rsp+2E0h] [rbp-A8h]
  __int64 v132; // [rsp+2E8h] [rbp-A0h]
  const char *v133; // [rsp+2F0h] [rbp-98h]
  __int64 v134; // [rsp+2F8h] [rbp-90h]
  _BYTE v135[16]; // [rsp+300h] [rbp-88h] BYREF
  int *v136; // [rsp+320h] [rbp-68h]
  __int64 v137; // [rsp+328h] [rbp-60h]
  unsigned int *v138; // [rsp+330h] [rbp-58h]
  __int64 v139; // [rsp+338h] [rbp-50h]

  v105 = a4;
  v103 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  v104 = a10;
  SubStatus = a11;
  v101 = a12;
  v63 = 87;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  v14 = *((_DWORD *)a4 + 2);
  v15 = 0LL;
  LocalGroups = 0LL;
  v67 = 0;
  v72 = 0;
  v77 = 0;
  v79 = 0;
  v80 = 0;
  v74 = 0;
  v82 = 0LL;
  v16 = 0LL;
  v65 = 0LL;
  *a12 = 0;
  v17 = *a1;
  if ( !*((_QWORD *)*a1 + 33) && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
  {
    v85 = *(_DWORD *)(*((_QWORD *)v17 + 32) + 88LL);
    v131 = &v85;
    v132 = 4LL;
    v133 = "Tried to get WinLogonActivity Activity when there was none.";
    v134 = 60LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14006478E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v93 = *((_QWORD *)v17 + 33);
  if ( v93 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v89 = *(_DWORD *)(*(_QWORD *)(v18 + 16) + 88LL);
    v136 = &v89;
    v137 = 4LL;
    v87 = a2;
    v138 = &v87;
    v139 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140064BB2,
      (LPCGUID)(v19 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v135);
  }
  *a10 = -1073741715;
  *SubStatus = -1073741595;
  if ( a2 > 0xD )
    goto LABEL_37;
  v20 = 10372;
  if ( !_bittest(&v20, a2) )
    goto LABEL_37;
  if ( !(unsigned int)sub_140007FD0(0LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids);
    }
LABEL_37:
    v21 = 0;
    v71 = 0;
    goto LABEL_38;
  }
  v71 = 1;
  v21 = 0;
  v75 = 0;
  v22 = (char *)WLAlloc(0x88uLL);
  v16 = (struct CFveAutoPtr *)v22;
  v65 = (struct CFveAutoPtr *)v22;
  if ( !v22 )
  {
    v63 = 14;
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_201;
    }
    v25 = 11LL;
    v26 = 14LL;
    goto LABEL_21;
  }
  *(_QWORD *)v22 = 0LL;
  *((_QWORD *)v22 + 1) = 0LL;
  *((_DWORD *)v22 + 4) = 0;
  *((_QWORD *)v22 + 3) = 0LL;
  *((_QWORD *)v22 + 4) = 0LL;
  *(_QWORD *)(v22 + 108) = 0LL;
  *((_QWORD *)v22 + 15) = 0LL;
  *((_QWORD *)v22 + 16) = 0LL;
  *((_QWORD *)v22 + 5) = 0LL;
  *((_QWORD *)v22 + 6) = 0LL;
  *((_QWORD *)v22 + 7) = 0LL;
  *((_QWORD *)v22 + 8) = 0LL;
  *((_QWORD *)v22 + 9) = 0LL;
  *((_QWORD *)v22 + 10) = 0LL;
  *((_QWORD *)v22 + 11) = 0LL;
  *((_QWORD *)v22 + 12) = 0LL;
  *((_DWORD *)v22 + 26) = 0;
  v82 = (CFveAutoPtr *)v22;
  v27 = CFveAutoPtr::Initialize((CFveAutoPtr *)v22, (int)v23, &v75);
  v63 = v27;
  if ( v27 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v27);
      v27 = v63;
    }
    if ( !v75 )
      WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v27);
    v63 = 0;
  }
  v28 = EASTamperingDetected(v16, &v74);
  v63 = v28;
  if ( v28 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_201;
    }
    v25 = 13LL;
    v26 = v28;
LABEL_21:
    WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v26);
    goto LABEL_201;
  }
  if ( v74 )
    goto LABEL_201;
LABEL_38:
  v76 = 0;
  v92 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(*a1, AuthenticationPackage, &v76);
  v63 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_201;
    }
    v25 = 14LL;
    v26 = IsKnownAuthenticationPackage;
    goto LABEL_21;
  }
  if ( v76 )
  {
    if ( v14 < 4 )
    {
      v63 = 87;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_201;
      }
      v31 = 15LL;
      goto LABEL_49;
    }
    v32 = (_LUID *)AuthenticationInformation;
    if ( *(_DWORD *)AuthenticationInformation == 513 )
      v21 = 1;
    v92 = v21;
  }
  else
  {
    v32 = (_LUID *)AuthenticationInformation;
  }
  if ( !v76 || v21 )
  {
LABEL_117:
    ProcessHeap = GetProcessHeap();
    v36 = 8LL;
    v37 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
    v15 = v37;
    LocalGroups = v37;
    if ( !v37 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
      }
      v63 = 14;
      goto LABEL_201;
    }
    v37->GroupCount = 2;
    v37->Groups[0].Sid = a3;
    v37->Groups[0].Attributes = -1073741817;
    *(_QWORD *)&v37[1].GroupCount = g_pSidLocal;
    LODWORD(v37[1].Groups[0].Sid) = 7;
    v86 = &v109;
    v68 = 16;
    v109 = 2;
    v110 = 16777343;
    v38 = a1;
    if ( MEMORY[0x7FFE02D8] != NtCurrentPeb()->SessionId && *((_DWORD *)a1[2] + 37) != 3 )
    {
      v83 = 0;
      v39 = 0;
      memset(v94, 0, sizeof(v94));
      if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
        v39 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v94, 32, &v83);
      LOBYTE(v110) = 0;
      HIBYTE(v110) = 0;
      if ( v39 )
      {
        if ( LOWORD(v94[0]) == 2 )
        {
          LOWORD(v109) = v94[0];
          HIWORD(v109) = WORD2(v94[0]);
          v110 = (int)v94[1];
        }
        else if ( LOWORD(v94[0]) == 23 )
        {
          v112[0] = v94[0];
          v113 = (int)v94[1];
          v112[1] = WORD2(v94[0]);
          v115 = HIDWORD(v94[3]);
          v114 = *(_OWORD *)((char *)&v94[1] + 4);
          v86 = (int *)v112;
          v68 = 28;
        }
      }
    }
    v40 = 0;
    v78 = 0;
    v41 = CGlobalStore::GetLsaHandle(*a1, &LsaHandle);
    v63 = v41;
    if ( v41 )
    {
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_138;
      }
      v43 = 28LL;
LABEL_137:
      WPP_SF_D(*((_QWORD *)v42 + 2), v43, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v41);
LABEL_138:
      v15 = LocalGroups;
      v16 = v65;
      goto LABEL_202;
    }
    v44 = 2147483646LL;
    v107 = 2147483646LL;
    v45 = "User32  ";
    v102 = "User32  ";
    v106 = 8LL;
    v46 = &v111;
    v96 = &v111;
    v47 = 0LL;
    v97 = 0LL;
    while ( v36 )
    {
      if ( !v44 || !*v45 )
        goto LABEL_146;
      v46->SourceName[0] = *v45;
      v46 = (_TOKEN_SOURCE *)((char *)v46 + 1);
      v96 = v46;
      v102 = ++v45;
      v106 = --v36;
      v107 = --v44;
      v97 = ++v47;
    }
    v46 = (_TOKEN_SOURCE *)((char *)v46 - 1);
    v96 = v46;
    v97 = v47 - 1;
LABEL_146:
    v46->SourceName[0] = 0;
    LocallyUniqueId = NtAllocateLocallyUniqueId(&v111.SourceIdentifier);
    v49 = v104;
    *v104 = LocallyUniqueId;
    if ( LocallyUniqueId < 0 )
    {
      v41 = RtlNtStatusToDosError(LocallyUniqueId);
      v63 = v41;
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_138;
      }
      v43 = 29LL;
      goto LABEL_137;
    }
    if ( a2 <= 0xA )
    {
      v50 = 1156;
      if ( _bittest(&v50, a2) )
      {
        v40 = 128;
        v78 = 128;
      }
    }
    if ( (*(_BYTE *)v105 & 1) != 0 )
    {
      v40 |= 0x100u;
      v78 = v40;
    }
    RtlInitString(&DestinationString, "Winlogon");
    if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent()
      || !(unsigned int)IsUserManagerServiceAvailable() )
    {
      SeciAllocateAndSetIPAddress(v86, v68, &v67);
      SeciAllocateAndSetCallFlags(v40, &v72);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
      }
      v51 = SubStatus;
      v15 = LocalGroups;
      v52 = AuthenticationInformation;
      *v49 = LsaLogonUser(
               LsaHandle,
               &DestinationString,
               (SECURITY_LOGON_TYPE)a2,
               AuthenticationPackage,
               AuthenticationInformation,
               v14,
               LocalGroups,
               &v111,
               ProfileBuffer,
               ProfileBufferLength,
               LogonId,
               Token,
               Quotas,
               SubStatus);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
      }
      *v101 = 1;
      goto LABEL_181;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    }
    v51 = SubStatus;
    SourceContext = v40;
    v15 = LocalGroups;
    v52 = AuthenticationInformation;
    if ( (int)UMgrLogonUser(
                &DestinationString,
                a2,
                AuthenticationPackage,
                AuthenticationInformation,
                v14,
                LocalGroups,
                &v111,
                SourceContext,
                *((_DWORD *)*a1 + 23),
                v86,
                v68,
                ProfileBuffer,
                ProfileBufferLength,
                LogonId,
                Token,
                Quotas,
                v49,
                SubStatus) >= 0 )
    {
      v53 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_181;
      }
      v54 = 32LL;
    }
    else
    {
      v53 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_181;
      }
      v54 = 31LL;
    }
    WPP_SF_(*((_QWORD *)v53 + 2), v54, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
LABEL_181:
    if ( v93 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v90 = *((_DWORD *)a1[2] + 22);
      v122 = &v90;
      v123 = 4LL;
      v84 = *((_DWORD *)*a1 + 68);
      v124 = &v84;
      v125 = 4LL;
      v64 = *v49 >= 0;
      v126 = &v64;
      v127 = 1LL;
      v128 = v51;
      v129 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140064B42,
        (LPCGUID)(v55 + 8),
        0LL,
        6u,
        (EVENT_DATA_DESCRIPTOR *)v121);
    }
    if ( v71 )
    {
      if ( (CGlobalStore::GetNegotiatePackage(*a1, &v79) & 0x80000000) == 0
        && (CGlobalStore::GetMsv10Package(*a1, &v80) & 0x80000000) == 0 )
      {
        v56 = EASApplyLogonPolicy(LsaHandle, v79, v80, v52, v14, *v49, v82, *Token, &v77);
        if ( v56 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35LL,
            &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
            (unsigned int)v56);
        }
      }
    }
    *((_DWORD *)a1[2] + 66) = v77;
    v57 = (unsigned int)*v49;
    if ( (int)v57 >= 0 )
    {
      v63 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          36LL,
          &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
          v57,
          *v51);
      }
      v63 = RtlNtStatusToDosError(*v49);
    }
    v16 = v65;
    goto LABEL_201;
  }
  if ( v14 >= 4 )
  {
    v23 = &_ImageBase;
    switch ( v32->LowPart )
    {
      case 2u:
      case 6u:
      case 0xDu:
        if ( a2 != 7 )
          goto LABEL_117;
        v33 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_201;
        }
        v34 = 26LL;
        goto LABEL_67;
      case 7u:
        if ( a2 == 7 )
        {
          if ( v14 >= 0x40 )
          {
            v32[7] = *LogonId;
            goto LABEL_117;
          }
          v63 = 87;
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v31 = 18LL;
            goto LABEL_49;
          }
        }
        else
        {
          v63 = 87;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v34 = 17LL;
            goto LABEL_67;
          }
        }
        goto LABEL_201;
      case 8u:
        if ( a2 == 7 )
        {
          if ( v14 >= 0x30 )
          {
            v32[5] = *LogonId;
            goto LABEL_117;
          }
          v63 = 87;
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v31 = 20LL;
            goto LABEL_49;
          }
        }
        else
        {
          v63 = 87;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v34 = 19LL;
            goto LABEL_67;
          }
        }
        goto LABEL_201;
      case 0xAu:
        goto LABEL_107;
      case 0xBu:
        if ( a2 == 7 )
        {
          if ( v14 >= 0x28 )
          {
            v32[4] = *LogonId;
LABEL_107:
            if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v32, v14) )
              goto LABEL_117;
            v63 = 87;
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v34 = 25LL;
              goto LABEL_67;
            }
          }
          else
          {
            v63 = 87;
            v30 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v31 = 24LL;
              goto LABEL_49;
            }
          }
        }
        else
        {
          v63 = 87;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v34 = 23LL;
            goto LABEL_67;
          }
        }
        goto LABEL_201;
      case 0xFu:
        if ( a2 == 7 )
        {
          if ( v14 >= 0x50 )
          {
            v32[9] = *LogonId;
            goto LABEL_117;
          }
          v63 = 87;
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v31 = 22LL;
            goto LABEL_49;
          }
        }
        else
        {
          v63 = 87;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v34 = 21LL;
LABEL_67:
            WPP_SF_(*((_QWORD *)v33 + 2), v34, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
          }
        }
        break;
      default:
        goto LABEL_117;
    }
    goto LABEL_201;
  }
  v63 = 87;
  v30 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v31 = 16LL;
LABEL_49:
    WPP_SF_D(*((_QWORD *)v30 + 2), v31, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v14);
  }
LABEL_201:
  v38 = a1;
LABEL_202:
  if ( v15 )
  {
    v58 = GetProcessHeap();
    HeapFree(v58, 0, v15);
  }
  if ( v82 )
    CFveAutoPtr::`scalar deleting destructor'(v82, (unsigned int)v23);
  if ( v16 )
    UHHeapFree(&v65);
  if ( v67 || v72 )
    SeciFreeCallContext();
  if ( v93 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v70 = *((_DWORD *)v38[2] + 22);
    v117 = &v70;
    v118 = 4LL;
    v119 = &v63;
    v120 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140064B05,
      (LPCGUID)(v59 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v116);
  }
  return v63;
}
