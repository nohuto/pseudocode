/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140019840
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001DB0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009BD0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140007030 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140007380 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400074B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140007A70 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x14001AB40 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140026EA0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140029340 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x14004290C (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x140044200 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140062040 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x1400622D0 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400697F4 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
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
  CGlobalStore **v15; // rdx
  int *v16; // rax
  PNTSTATUS v17; // r9
  PTOKEN_GROUPS v18; // rdi
  _QWORD *v19; // rsi
  CGlobalStore *v20; // rbx
  __int64 v21; // r12
  BOOL v22; // ebx
  unsigned int IsKnownAuthenticationPackage; // eax
  ULONG v24; // r8d
  _LUID *v25; // r9
  HANDLE ProcessHeap; // rax
  __int64 v27; // rbx
  _TOKEN_GROUPS *v28; // rax
  CGlobalStore **v29; // r14
  unsigned int v30; // edi
  ULONG v31; // eax
  __int64 v32; // rcx
  const char *v33; // rdx
  _TOKEN_SOURCE *v34; // r8
  __int64 v35; // r9
  int LocallyUniqueId; // eax
  int *v37; // rsi
  int v38; // eax
  ULONG v39; // r13d
  CMachine *v40; // rcx
  __int64 v41; // r9
  CMachine **v42; // rdx
  unsigned __int16 v43; // dx
  int v44; // edx
  unsigned int v45; // eax
  CMachine *v46; // rcx
  __int64 v47; // rdx
  CMachine *v48; // rcx
  __int64 v49; // rdx
  CMachine *v50; // rcx
  unsigned __int16 v51; // dx
  int v52; // edi
  CMachine *v53; // rcx
  __int64 v54; // rdx
  int v55; // eax
  HANDLE v56; // rax
  unsigned int SourceContext; // [rsp+B0h] [rbp-350h]
  ULONG v60; // [rsp+110h] [rbp-2F0h] BYREF
  bool v61; // [rsp+114h] [rbp-2ECh] BYREF
  ULONG AuthenticationInformationLength; // [rsp+118h] [rbp-2E8h]
  _QWORD *v63; // [rsp+120h] [rbp-2E0h] BYREF
  PTOKEN_GROUPS LocalGroups; // [rsp+128h] [rbp-2D8h]
  unsigned int v65; // [rsp+130h] [rbp-2D0h]
  ULONG AuthenticationPackage; // [rsp+134h] [rbp-2CCh]
  int v67; // [rsp+138h] [rbp-2C8h]
  int v68; // [rsp+13Ch] [rbp-2C4h] BYREF
  int v69; // [rsp+140h] [rbp-2C0h] BYREF
  int v70; // [rsp+144h] [rbp-2BCh] BYREF
  PNTSTATUS SubStatus; // [rsp+148h] [rbp-2B8h]
  PLUID LogonId; // [rsp+150h] [rbp-2B0h]
  int v73; // [rsp+158h] [rbp-2A8h] BYREF
  int v74; // [rsp+15Ch] [rbp-2A4h] BYREF
  int v75; // [rsp+160h] [rbp-2A0h] BYREF
  int v76; // [rsp+164h] [rbp-29Ch]
  unsigned int v77; // [rsp+168h] [rbp-298h] BYREF
  unsigned int v78; // [rsp+16Ch] [rbp-294h] BYREF
  int v79; // [rsp+170h] [rbp-290h] BYREF
  int *v80; // [rsp+178h] [rbp-288h]
  PVOID AuthenticationInformation; // [rsp+180h] [rbp-280h]
  CFveAutoPtr *v82; // [rsp+188h] [rbp-278h]
  BOOL v83; // [rsp+190h] [rbp-270h]
  int v84; // [rsp+194h] [rbp-26Ch] BYREF
  int v85; // [rsp+198h] [rbp-268h] BYREF
  int v86; // [rsp+19Ch] [rbp-264h] BYREF
  int v87; // [rsp+1A0h] [rbp-260h] BYREF
  int v88; // [rsp+1A4h] [rbp-25Ch] BYREF
  unsigned int v89; // [rsp+1A8h] [rbp-258h] BYREF
  int *v90; // [rsp+1B0h] [rbp-250h]
  PHANDLE Token; // [rsp+1B8h] [rbp-248h]
  _TOKEN_SOURCE *v92; // [rsp+1C0h] [rbp-240h]
  __int64 v93; // [rsp+1C8h] [rbp-238h]
  PQUOTA_LIMITS Quotas; // [rsp+1D0h] [rbp-230h]
  PULONG ProfileBufferLength; // [rsp+1D8h] [rbp-228h]
  PVOID *ProfileBuffer; // [rsp+1E0h] [rbp-220h]
  HANDLE LsaHandle; // [rsp+1E8h] [rbp-218h] BYREF
  _WORD v98[2]; // [rsp+1F0h] [rbp-210h] BYREF
  __int16 v99; // [rsp+1F4h] [rbp-20Ch]
  int v100; // [rsp+1F8h] [rbp-208h]
  __int128 v101; // [rsp+1FCh] [rbp-204h]
  int v102; // [rsp+20Ch] [rbp-1F4h]
  const char *v103; // [rsp+210h] [rbp-1F0h]
  __int64 v104; // [rsp+218h] [rbp-1E8h]
  __int64 v105; // [rsp+220h] [rbp-1E0h]
  int *v106; // [rsp+228h] [rbp-1D8h]
  __int64 v107; // [rsp+230h] [rbp-1D0h]
  CGlobalStore **v108; // [rsp+238h] [rbp-1C8h]
  _STRING DestinationString; // [rsp+240h] [rbp-1C0h] BYREF
  int v110; // [rsp+250h] [rbp-1B0h] BYREF
  int v111; // [rsp+254h] [rbp-1ACh]
  _TOKEN_SOURCE v112; // [rsp+260h] [rbp-1A0h] BYREF
  _WORD v113[2]; // [rsp+270h] [rbp-190h] BYREF
  int v114; // [rsp+274h] [rbp-18Ch]
  __int128 v115; // [rsp+278h] [rbp-188h]
  int v116; // [rsp+288h] [rbp-178h]
  char v117[32]; // [rsp+298h] [rbp-168h] BYREF
  int *v118; // [rsp+2B8h] [rbp-148h]
  __int64 v119; // [rsp+2C0h] [rbp-140h]
  ULONG *v120; // [rsp+2C8h] [rbp-138h]
  __int64 v121; // [rsp+2D0h] [rbp-130h]
  char v122[32]; // [rsp+2D8h] [rbp-128h] BYREF
  int *v123; // [rsp+2F8h] [rbp-108h]
  __int64 v124; // [rsp+300h] [rbp-100h]
  int *v125; // [rsp+308h] [rbp-F8h]
  __int64 v126; // [rsp+310h] [rbp-F0h]
  bool *v127; // [rsp+318h] [rbp-E8h]
  __int64 v128; // [rsp+320h] [rbp-E0h]
  PNTSTATUS v129; // [rsp+328h] [rbp-D8h]
  __int64 v130; // [rsp+330h] [rbp-D0h]
  char v131[32]; // [rsp+338h] [rbp-C8h] BYREF
  int *v132; // [rsp+358h] [rbp-A8h]
  __int64 v133; // [rsp+360h] [rbp-A0h]
  const char *v134; // [rsp+368h] [rbp-98h]
  __int64 v135; // [rsp+370h] [rbp-90h]
  char v136[16]; // [rsp+378h] [rbp-88h] BYREF
  int *v137; // [rsp+398h] [rbp-68h]
  __int64 v138; // [rsp+3A0h] [rbp-60h]
  unsigned int *v139; // [rsp+3A8h] [rbp-58h]
  __int64 v140; // [rsp+3B0h] [rbp-50h]

  v15 = a1;
  v108 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  v16 = a10;
  v80 = a10;
  v17 = a11;
  SubStatus = a11;
  v106 = a12;
  v60 = 87;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  v18 = 0LL;
  LocalGroups = 0LL;
  v68 = 0;
  v69 = 0;
  v79 = 0;
  v78 = 0;
  v77 = 0;
  v74 = 0;
  v82 = 0LL;
  v19 = 0LL;
  v63 = 0LL;
  *a12 = 0;
  v20 = *a1;
  if ( !*((_QWORD *)*a1 + 33) && hProvider > 5u && (qword_14008B1B0 & 0x200000000002LL) != 0 )
  {
    if ( (qword_14008B1B8 & 0x200000000002LL) == qword_14008B1B8 )
    {
      v87 = *(_DWORD *)(*((_QWORD *)v20 + 32) + 88LL);
      v132 = &v87;
      v133 = 4LL;
      v134 = "Tried to get WinLogonActivity Activity when there was none.";
      v135 = 60LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140078AA6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v131);
      v15 = a1;
      v17 = SubStatus;
    }
    v16 = v80;
  }
  v21 = *((_QWORD *)v20 + 33);
  v107 = v21;
  if ( v21 && hProvider > 5u && (qword_14008B1B0 & 0x200000000000LL) != 0 )
  {
    if ( (qword_14008B1B8 & 0x200000000000LL) == qword_14008B1B8 )
    {
      v88 = *((_DWORD *)v15[2] + 22);
      v137 = &v88;
      v138 = 4LL;
      v89 = a2;
      v139 = &v89;
      v140 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140078EF8,
        (LPCGUID)(v21 + 8),
        0LL,
        4u,
        (EVENT_DATA_DESCRIPTOR *)v136);
      v17 = SubStatus;
    }
    v16 = v80;
  }
  *v16 = -1073741715;
  *v17 = -1073741595;
  if ( a2 == 2 || a2 == 7 || (int)a2 > 9 && ((int)a2 <= 11 || a2 == 13) )
  {
    if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
    {
      v67 = 1;
      v73 = 0;
      v19 = WLAlloc(0x88uLL);
      v63 = v19;
      if ( !v19 )
      {
        v60 = 14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, 14LL);
        }
        goto LABEL_201;
      }
      *v19 = 0LL;
      v19[1] = 0LL;
      *((_DWORD *)v19 + 4) = 0;
      v19[3] = 0LL;
      v19[4] = 0LL;
      *(_QWORD *)((char *)v19 + 108) = 0LL;
      v19[15] = 0LL;
      v19[16] = 0LL;
      memset_0(v19 + 5, 0, 0x44uLL);
      v82 = (CFveAutoPtr *)v19;
      v45 = CFveAutoPtr::Initialize((CFveAutoPtr *)v19, v44, &v73);
      v60 = v45;
      if ( v45 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v45);
          v45 = v60;
        }
        if ( !v73 )
          WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v45);
        v60 = 0;
      }
      IsKnownAuthenticationPackage = EASTamperingDetected((struct CFveAutoPtr *)v19, &v74);
      v60 = IsKnownAuthenticationPackage;
      if ( IsKnownAuthenticationPackage )
      {
        v46 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_201;
        }
        v47 = 13LL;
LABEL_78:
        WPP_SF_D(
          *((_QWORD *)v46 + 2),
          v47,
          &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
          IsKnownAuthenticationPackage);
        goto LABEL_201;
      }
      if ( v74 )
        goto LABEL_201;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids);
      }
      v67 = 0;
    }
  }
  else
  {
    v67 = 0;
  }
  v75 = 0;
  v22 = 0;
  v83 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(*a1, AuthenticationPackage, &v75);
  v60 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v46 = WPP_GLOBAL_Control;
    v42 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_201;
    }
    v47 = 14LL;
    goto LABEL_78;
  }
  v24 = AuthenticationInformationLength;
  if ( v75 )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      v60 = 87;
      v48 = WPP_GLOBAL_Control;
      v42 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_201;
      }
      v49 = 15LL;
      goto LABEL_89;
    }
    v25 = (_LUID *)AuthenticationInformation;
    v22 = *(_DWORD *)AuthenticationInformation == 513;
    v83 = v22;
  }
  else
  {
    v25 = (_LUID *)AuthenticationInformation;
  }
  if ( v75 && !v22 )
  {
    if ( AuthenticationInformationLength >= 4 )
    {
      if ( v25->LowPart != 2 )
      {
        switch ( v25->LowPart )
        {
          case 6u:
          case 0xDu:
            goto LABEL_18;
          case 7u:
            if ( a2 == 7 )
            {
              if ( AuthenticationInformationLength >= 0x40 )
              {
                v25[7] = *LogonId;
                goto LABEL_19;
              }
              v60 = 87;
              v48 = WPP_GLOBAL_Control;
              v42 = &WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v49 = 18LL;
                goto LABEL_89;
              }
            }
            else
            {
              v60 = 87;
              v50 = WPP_GLOBAL_Control;
              v42 = &WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v51 = 17;
                goto LABEL_101;
              }
            }
            goto LABEL_201;
          case 8u:
            if ( a2 == 7 )
            {
              if ( AuthenticationInformationLength >= 0x30 )
              {
                v25[5] = *LogonId;
                goto LABEL_19;
              }
              v60 = 87;
              v48 = WPP_GLOBAL_Control;
              v42 = &WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v49 = 20LL;
                goto LABEL_89;
              }
            }
            else
            {
              v60 = 87;
              v50 = WPP_GLOBAL_Control;
              v42 = &WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v51 = 19;
                goto LABEL_101;
              }
            }
            goto LABEL_201;
          case 0xAu:
            goto LABEL_141;
          case 0xBu:
            if ( a2 == 7 )
            {
              if ( AuthenticationInformationLength >= 0x28 )
              {
                v25[4] = *LogonId;
LABEL_141:
                if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v25, v24) )
                  goto LABEL_19;
                v60 = 87;
                v50 = WPP_GLOBAL_Control;
                v42 = &WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v51 = 25;
                  goto LABEL_101;
                }
              }
              else
              {
                v60 = 87;
                v48 = WPP_GLOBAL_Control;
                v42 = &WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v49 = 24LL;
                  goto LABEL_89;
                }
              }
            }
            else
            {
              v60 = 87;
              v50 = WPP_GLOBAL_Control;
              v42 = &WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v51 = 23;
                goto LABEL_101;
              }
            }
            goto LABEL_201;
          case 0xFu:
            if ( a2 == 7 )
            {
              if ( AuthenticationInformationLength >= 0x50 )
              {
                v25[9] = *LogonId;
                goto LABEL_19;
              }
              v60 = 87;
              v48 = WPP_GLOBAL_Control;
              v42 = &WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v49 = 22LL;
                goto LABEL_89;
              }
            }
            else
            {
              v60 = 87;
              v50 = WPP_GLOBAL_Control;
              v42 = &WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v51 = 21;
                goto LABEL_101;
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
        v50 = WPP_GLOBAL_Control;
        v42 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v51 = 26;
LABEL_101:
          WPP_SF_(*((_QWORD *)v50 + 2), v51, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
        }
        goto LABEL_201;
      }
      goto LABEL_19;
    }
    v60 = 87;
    v48 = WPP_GLOBAL_Control;
    v42 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_201;
    }
    v49 = 16LL;
LABEL_89:
    WPP_SF_D(
      *((_QWORD *)v48 + 2),
      v49,
      &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
      AuthenticationInformationLength);
    goto LABEL_201;
  }
LABEL_19:
  ProcessHeap = GetProcessHeap();
  v27 = 8LL;
  v28 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v18 = v28;
  LocalGroups = v28;
  if ( v28 )
  {
    v28->GroupCount = 2;
    v28->Groups[0].Sid = a3;
    v28->Groups[0].Attributes = -1073741817;
    *(_QWORD *)&v28[1].GroupCount = g_pSidLocal;
    LODWORD(v28[1].Groups[0].Sid) = 7;
    v90 = &v110;
    v65 = 16;
    v110 = 2;
    v111 = 16777343;
    v29 = a1;
    if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId && *((_DWORD *)a1[2] + 37) != 3 )
    {
      v84 = 0;
      v52 = 0;
      memset_0(v98, 0, 0x20uLL);
      if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
        v52 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v98, 32, &v84);
      LOBYTE(v111) = 0;
      HIBYTE(v111) = 0;
      if ( v52 )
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
          v65 = 28;
        }
      }
    }
    v30 = 0;
    v76 = 0;
    v31 = CGlobalStore::GetLsaHandle(*a1, &LsaHandle);
    v60 = v31;
    if ( v31 )
    {
      v53 = WPP_GLOBAL_Control;
      v42 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_168;
      }
      v54 = 28LL;
    }
    else
    {
      v32 = 2147483646LL;
      v105 = 2147483646LL;
      v33 = "User32  ";
      v103 = "User32  ";
      v104 = 8LL;
      v34 = &v112;
      v92 = &v112;
      v35 = 0LL;
      v93 = 0LL;
      while ( v27 )
      {
        if ( !v32 || !*v33 )
          goto LABEL_28;
        v34->SourceName[0] = *v33;
        v34 = (_TOKEN_SOURCE *)((char *)v34 + 1);
        v92 = v34;
        v103 = ++v33;
        v104 = --v27;
        v105 = --v32;
        v93 = ++v35;
      }
      v34 = (_TOKEN_SOURCE *)((char *)v34 - 1);
      v92 = v34;
      v93 = v35 - 1;
LABEL_28:
      v34->SourceName[0] = 0;
      LocallyUniqueId = NtAllocateLocallyUniqueId(&v112.SourceIdentifier);
      v37 = v80;
      *v80 = LocallyUniqueId;
      if ( LocallyUniqueId >= 0 )
      {
        if ( a2 <= 0xA )
        {
          v38 = 1156;
          if ( _bittest(&v38, a2) )
          {
            v30 = 128;
            v76 = 128;
          }
        }
        if ( (*(_BYTE *)a4 & 1) != 0 )
        {
          v30 |= 0x100u;
          v76 = v30;
        }
        RtlInitString(&DestinationString, "Winlogon");
        if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent()
          || !(unsigned int)IsUserManagerServiceAvailable() )
        {
          SeciAllocateAndSetIPAddress(v90, v65, &v68);
          SeciAllocateAndSetCallFlags(v30, &v69);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x21u,
              (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
          }
          v18 = LocalGroups;
          v39 = AuthenticationInformationLength;
          *v37 = LsaLogonUser(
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
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x22u,
              (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
          }
          *v106 = 1;
          goto LABEL_41;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
        }
        SourceContext = v30;
        v18 = LocalGroups;
        v39 = AuthenticationInformationLength;
        if ( (int)UMgrLogonUser(
                    &DestinationString,
                    a2,
                    AuthenticationPackage,
                    AuthenticationInformation,
                    AuthenticationInformationLength,
                    LocalGroups,
                    &v112,
                    SourceContext,
                    *((_DWORD *)*a1 + 23),
                    v90,
                    v65,
                    ProfileBuffer,
                    ProfileBufferLength,
                    LogonId,
                    Token,
                    Quotas,
                    v37,
                    SubStatus) < 0 )
        {
          v40 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_41;
          }
          v43 = 31;
        }
        else
        {
          v40 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_41;
          }
          v43 = 32;
        }
        WPP_SF_(*((_QWORD *)v40 + 2), v43, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
LABEL_41:
        if ( v21
          && hProvider > 5u
          && (qword_14008B1B0 & 0x200000000000LL) != 0
          && (qword_14008B1B8 & 0x200000000000LL) == qword_14008B1B8 )
        {
          v86 = *((_DWORD *)a1[2] + 22);
          v123 = &v86;
          v124 = 4LL;
          v85 = *((_DWORD *)*a1 + 68);
          v125 = &v85;
          v126 = 4LL;
          v61 = *v37 >= 0;
          v127 = &v61;
          v128 = 1LL;
          v129 = SubStatus;
          v130 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140078E88,
            (LPCGUID)(v21 + 8),
            0LL,
            6u,
            (EVENT_DATA_DESCRIPTOR *)v122);
        }
        if ( v67 )
        {
          if ( (int)CGlobalStore::GetNegotiatePackage(*a1, &v78) >= 0
            && (int)CGlobalStore::GetMsv10Package(*a1, &v77) >= 0 )
          {
            v55 = EASApplyLogonPolicy(LsaHandle, v78, v77, AuthenticationInformation, v39, *v37, v82, *Token, &v79);
            if ( v55 < 0
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                35LL,
                &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                (unsigned int)v55);
            }
          }
        }
        *((_DWORD *)a1[2] + 64) = v79;
        v41 = (unsigned int)*v37;
        if ( (int)v41 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              36LL,
              &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
              v41,
              *SubStatus);
          }
          v60 = RtlNtStatusToDosError(*v37);
        }
        else
        {
          LODWORD(v42) = 0;
          v60 = 0;
        }
        goto LABEL_47;
      }
      v31 = RtlNtStatusToDosError(LocallyUniqueId);
      v60 = v31;
      v53 = WPP_GLOBAL_Control;
      v42 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_168:
        v18 = LocalGroups;
LABEL_47:
        v19 = v63;
        goto LABEL_202;
      }
      v54 = 29LL;
    }
    WPP_SF_D(*((_QWORD *)v53 + 2), v54, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v31);
    goto LABEL_168;
  }
  v42 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  v60 = 14;
LABEL_201:
  v29 = a1;
LABEL_202:
  if ( v18 )
  {
    v56 = GetProcessHeap();
    HeapFree(v56, 0, v18);
  }
  if ( v82 )
    CFveAutoPtr::`scalar deleting destructor'(v82, (unsigned int)v42);
  if ( v19 )
    UHHeapFree(&v63);
  if ( v68 || v69 )
    SeciFreeCallContext();
  if ( v21
    && hProvider > 5u
    && (qword_14008B1B0 & 0x200000000000LL) != 0
    && (qword_14008B1B8 & 0x200000000000LL) == qword_14008B1B8 )
  {
    v70 = *((_DWORD *)v29[2] + 22);
    v118 = &v70;
    v119 = 4LL;
    v120 = &v60;
    v121 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140078E4B,
      (LPCGUID)(v21 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v117);
  }
  return v60;
}
