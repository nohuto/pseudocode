/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140005DE0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001270 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D970 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x1400050D0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140005420 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140005550 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140005BB8 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140005CF0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     sub_140007450 @ 0x140007450 (sub_140007450.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027B14 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x14003EF5C (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x140040850 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004FF6C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140050200 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140057638 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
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
  CGlobalStore **v14; // r8
  unsigned int v15; // r12d
  PTOKEN_GROUPS v16; // r14
  struct CFveAutoPtr *v17; // rdi
  CGlobalStore *v18; // rbx
  __int64 v19; // r9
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
  int v38; // edi
  unsigned int v39; // edi
  ULONG v40; // eax
  CMachine *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  const char *v44; // r8
  _TOKEN_SOURCE *v45; // rax
  __int64 v46; // r9
  int LocallyUniqueId; // eax
  int *v48; // rsi
  int v49; // eax
  PVOID v50; // rdi
  CMachine *v51; // rcx
  __int64 v52; // rdx
  CGlobalStore **v53; // r13
  int v54; // eax
  __int64 v55; // r9
  HANDLE v56; // rax
  unsigned int SourceContext; // [rsp+38h] [rbp-350h]
  ULONG v60; // [rsp+98h] [rbp-2F0h] BYREF
  bool v61; // [rsp+9Ch] [rbp-2ECh] BYREF
  struct CFveAutoPtr *v62; // [rsp+A0h] [rbp-2E8h] BYREF
  PTOKEN_GROUPS LocalGroups; // [rsp+A8h] [rbp-2E0h]
  int v64; // [rsp+B0h] [rbp-2D8h] BYREF
  ULONG AuthenticationPackage; // [rsp+B4h] [rbp-2D4h]
  int v66; // [rsp+B8h] [rbp-2D0h]
  int v67; // [rsp+BCh] [rbp-2CCh] BYREF
  unsigned int v68; // [rsp+C0h] [rbp-2C8h]
  int v69; // [rsp+C4h] [rbp-2C4h] BYREF
  PLUID LogonId; // [rsp+C8h] [rbp-2C0h]
  PNTSTATUS SubStatus; // [rsp+D0h] [rbp-2B8h]
  int v72; // [rsp+D8h] [rbp-2B0h] BYREF
  int v73; // [rsp+DCh] [rbp-2ACh] BYREF
  int v74; // [rsp+E0h] [rbp-2A8h] BYREF
  int v75; // [rsp+E4h] [rbp-2A4h] BYREF
  unsigned int v76; // [rsp+E8h] [rbp-2A0h] BYREF
  unsigned int v77; // [rsp+ECh] [rbp-29Ch] BYREF
  int v78; // [rsp+F0h] [rbp-298h]
  PVOID AuthenticationInformation; // [rsp+F8h] [rbp-290h]
  CFveAutoPtr *v80; // [rsp+100h] [rbp-288h]
  int v81; // [rsp+108h] [rbp-280h] BYREF
  int v82; // [rsp+10Ch] [rbp-27Ch] BYREF
  int v83; // [rsp+110h] [rbp-278h] BYREF
  unsigned int v84; // [rsp+114h] [rbp-274h] BYREF
  int *v85; // [rsp+118h] [rbp-270h]
  int v86; // [rsp+120h] [rbp-268h] BYREF
  PHANDLE Token; // [rsp+128h] [rbp-260h]
  int v88; // [rsp+130h] [rbp-258h]
  __int64 v89; // [rsp+138h] [rbp-250h]
  int v90; // [rsp+140h] [rbp-248h] BYREF
  _QWORD v91[4]; // [rsp+148h] [rbp-240h] BYREF
  __int64 v92; // [rsp+168h] [rbp-220h]
  PVOID *ProfileBuffer; // [rsp+170h] [rbp-218h]
  _TOKEN_SOURCE *v94; // [rsp+178h] [rbp-210h]
  HANDLE LsaHandle; // [rsp+180h] [rbp-208h] BYREF
  PULONG ProfileBufferLength; // [rsp+188h] [rbp-200h]
  PQUOTA_LIMITS Quotas; // [rsp+190h] [rbp-1F8h]
  int *v98; // [rsp+198h] [rbp-1F0h]
  const char *v99; // [rsp+1A0h] [rbp-1E8h]
  CGlobalStore **v100; // [rsp+1A8h] [rbp-1E0h]
  int *v101; // [rsp+1B0h] [rbp-1D8h]
  struct _CRED_PROV_CREDENTIAL *v102; // [rsp+1B8h] [rbp-1D0h]
  __int64 v103; // [rsp+1C0h] [rbp-1C8h]
  __int64 v104; // [rsp+1C8h] [rbp-1C0h]
  _STRING DestinationString; // [rsp+1D0h] [rbp-1B8h] BYREF
  int v106; // [rsp+1E0h] [rbp-1A8h] BYREF
  int v107; // [rsp+1E4h] [rbp-1A4h]
  _TOKEN_SOURCE v108; // [rsp+1F0h] [rbp-198h] BYREF
  _WORD v109[2]; // [rsp+200h] [rbp-188h] BYREF
  int v110; // [rsp+204h] [rbp-184h]
  __int128 v111; // [rsp+208h] [rbp-180h]
  int v112; // [rsp+218h] [rbp-170h]
  _BYTE v113[32]; // [rsp+220h] [rbp-168h] BYREF
  int *v114; // [rsp+240h] [rbp-148h]
  __int64 v115; // [rsp+248h] [rbp-140h]
  ULONG *v116; // [rsp+250h] [rbp-138h]
  __int64 v117; // [rsp+258h] [rbp-130h]
  _BYTE v118[32]; // [rsp+260h] [rbp-128h] BYREF
  int *v119; // [rsp+280h] [rbp-108h]
  __int64 v120; // [rsp+288h] [rbp-100h]
  int *v121; // [rsp+290h] [rbp-F8h]
  __int64 v122; // [rsp+298h] [rbp-F0h]
  bool *v123; // [rsp+2A0h] [rbp-E8h]
  __int64 v124; // [rsp+2A8h] [rbp-E0h]
  PNTSTATUS v125; // [rsp+2B0h] [rbp-D8h]
  __int64 v126; // [rsp+2B8h] [rbp-D0h]
  _QWORD pData[8]; // [rsp+2C0h] [rbp-C8h] BYREF
  _BYTE v128[16]; // [rsp+300h] [rbp-88h] BYREF
  int *v129; // [rsp+320h] [rbp-68h]
  __int64 v130; // [rsp+328h] [rbp-60h]
  unsigned int *v131; // [rsp+330h] [rbp-58h]
  __int64 v132; // [rsp+338h] [rbp-50h]

  v102 = a4;
  v14 = a1;
  v100 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  v101 = a10;
  SubStatus = a11;
  v98 = a12;
  v60 = 87;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  v15 = *((_DWORD *)a4 + 2);
  v16 = 0LL;
  LocalGroups = 0LL;
  v64 = 0;
  v69 = 0;
  v74 = 0;
  v77 = 0;
  v76 = 0;
  v73 = 0;
  v80 = 0LL;
  v17 = 0LL;
  v62 = 0LL;
  *a12 = 0;
  v18 = *a1;
  if ( !*((_QWORD *)*a1 + 33)
    && hProvider > 5u
    && (qword_140075060 & 0x200000000002LL) != 0
    && (qword_140075068 & 0x200000000002LL) == qword_140075068 )
  {
    v90 = *(_DWORD *)(*((_QWORD *)v18 + 32) + 88LL);
    pData[4] = &v90;
    pData[5] = 4LL;
    pData[6] = "Tried to get WinLogonActivity Activity when there was none.";
    pData[7] = 60LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400657DE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    v14 = a1;
  }
  v19 = *((_QWORD *)v18 + 33);
  v89 = v19;
  if ( v19
    && hProvider > 5u
    && (qword_140075060 & 0x200000000000LL) != 0
    && (qword_140075068 & 0x200000000000LL) == qword_140075068 )
  {
    v81 = *((_DWORD *)v14[2] + 22);
    v129 = &v81;
    v130 = 4LL;
    v84 = a2;
    v131 = &v84;
    v132 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140065C02,
      (LPCGUID)(v19 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v128);
  }
  *a10 = -1073741715;
  *SubStatus = -1073741595;
  if ( a2 > 0xD )
    goto LABEL_39;
  v20 = 11396;
  if ( !_bittest(&v20, a2) )
    goto LABEL_39;
  if ( !(unsigned int)sub_140007450(0LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids);
    }
LABEL_39:
    v21 = 0;
    v66 = 0;
    goto LABEL_40;
  }
  v66 = 1;
  v21 = 0;
  v72 = 0;
  v22 = (char *)WLAlloc(0x88uLL);
  v17 = (struct CFveAutoPtr *)v22;
  v62 = (struct CFveAutoPtr *)v22;
  if ( !v22 )
  {
    v60 = 14;
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_203;
    }
    v25 = 11LL;
    v26 = 14LL;
    goto LABEL_23;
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
  v80 = (CFveAutoPtr *)v22;
  v27 = CFveAutoPtr::Initialize((CFveAutoPtr *)v22, (int)v23, &v72);
  v60 = v27;
  if ( v27 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v27);
      v27 = v60;
    }
    if ( !v72 )
      WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v27);
    v60 = 0;
  }
  v28 = EASTamperingDetected(v17, &v73);
  v60 = v28;
  if ( v28 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_203;
    }
    v25 = 13LL;
    v26 = v28;
LABEL_23:
    WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v26);
    goto LABEL_203;
  }
  if ( v73 )
    goto LABEL_203;
LABEL_40:
  v75 = 0;
  v88 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(*a1, AuthenticationPackage, &v75);
  v60 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_203;
    }
    v25 = 14LL;
    v26 = IsKnownAuthenticationPackage;
    goto LABEL_23;
  }
  if ( v75 )
  {
    if ( v15 < 4 )
    {
      v60 = 87;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_203;
      }
      v31 = 15LL;
      goto LABEL_51;
    }
    v32 = (_LUID *)AuthenticationInformation;
    if ( *(_DWORD *)AuthenticationInformation == 513 )
      v21 = 1;
    v88 = v21;
  }
  else
  {
    v32 = (_LUID *)AuthenticationInformation;
  }
  if ( v75 && !v21 )
  {
    if ( v15 >= 4 )
    {
      v23 = &_ImageBase;
      switch ( v32->LowPart )
      {
        case 2u:
        case 6u:
        case 0xDu:
          if ( a2 != 7 )
            goto LABEL_119;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_203;
          }
          v34 = 26LL;
          goto LABEL_69;
        case 7u:
          if ( a2 == 7 )
          {
            if ( v15 >= 0x40 )
            {
              v32[7] = *LogonId;
              goto LABEL_119;
            }
            v60 = 87;
            v30 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v31 = 18LL;
              goto LABEL_51;
            }
          }
          else
          {
            v60 = 87;
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v34 = 17LL;
              goto LABEL_69;
            }
          }
          goto LABEL_203;
        case 8u:
          if ( a2 == 7 )
          {
            if ( v15 >= 0x30 )
            {
              v32[5] = *LogonId;
              goto LABEL_119;
            }
            v60 = 87;
            v30 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v31 = 20LL;
              goto LABEL_51;
            }
          }
          else
          {
            v60 = 87;
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v34 = 19LL;
              goto LABEL_69;
            }
          }
          goto LABEL_203;
        case 0xAu:
          goto LABEL_109;
        case 0xBu:
          if ( a2 == 7 )
          {
            if ( v15 >= 0x28 )
            {
              v32[4] = *LogonId;
LABEL_109:
              if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v32, v15) )
                goto LABEL_119;
              v60 = 87;
              v33 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v34 = 25LL;
                goto LABEL_69;
              }
            }
            else
            {
              v60 = 87;
              v30 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v31 = 24LL;
                goto LABEL_51;
              }
            }
          }
          else
          {
            v60 = 87;
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v34 = 23LL;
              goto LABEL_69;
            }
          }
          goto LABEL_203;
        case 0xFu:
          if ( a2 == 7 )
          {
            if ( v15 >= 0x50 )
            {
              v32[9] = *LogonId;
              goto LABEL_119;
            }
            v60 = 87;
            v30 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v31 = 22LL;
              goto LABEL_51;
            }
          }
          else
          {
            v60 = 87;
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v34 = 21LL;
LABEL_69:
              WPP_SF_(*((_QWORD *)v33 + 2), v34, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
            }
          }
          break;
        default:
          goto LABEL_119;
      }
      goto LABEL_203;
    }
    v60 = 87;
    v30 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_203:
      v53 = a1;
      goto LABEL_204;
    }
    v31 = 16LL;
LABEL_51:
    WPP_SF_D(*((_QWORD *)v30 + 2), v31, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v15);
    goto LABEL_203;
  }
LABEL_119:
  ProcessHeap = GetProcessHeap();
  v36 = 8LL;
  v37 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v16 = v37;
  LocalGroups = v37;
  if ( !v37 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    v60 = 14;
    goto LABEL_203;
  }
  v37->GroupCount = 2;
  v37->Groups[0].Sid = a3;
  v37->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v37[1].GroupCount = g_pSidLocal;
  LODWORD(v37[1].Groups[0].Sid) = 7;
  v85 = &v106;
  v68 = 16;
  v106 = 2;
  v107 = 16777343;
  if ( MEMORY[0x7FFE02D8] != NtCurrentPeb()->SessionId && *((_DWORD *)a1[2] + 37) != 3 )
  {
    v86 = 0;
    v38 = 0;
    memset(v91, 0, sizeof(v91));
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
      v38 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v91, 32, &v86);
    LOBYTE(v107) = 0;
    HIBYTE(v107) = 0;
    if ( v38 )
    {
      if ( LOWORD(v91[0]) == 2 )
      {
        LOWORD(v106) = v91[0];
        HIWORD(v106) = WORD2(v91[0]);
        v107 = v91[1];
      }
      else if ( LOWORD(v91[0]) == 23 )
      {
        v109[0] = v91[0];
        v110 = v91[1];
        v109[1] = WORD2(v91[0]);
        v112 = HIDWORD(v91[3]);
        v111 = *(_OWORD *)((char *)&v91[1] + 4);
        v85 = (int *)v109;
        v68 = 28;
      }
    }
  }
  v39 = 0;
  v78 = 0;
  v40 = CGlobalStore::GetLsaHandle(*a1, &LsaHandle);
  v60 = v40;
  if ( v40 )
  {
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_140;
    }
    v42 = 28LL;
LABEL_139:
    WPP_SF_D(*((_QWORD *)v41 + 2), v42, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v40);
LABEL_140:
    v16 = LocalGroups;
    v17 = v62;
    goto LABEL_203;
  }
  v43 = 2147483646LL;
  v104 = 2147483646LL;
  v44 = "User32  ";
  v99 = "User32  ";
  v103 = 8LL;
  v45 = &v108;
  v94 = &v108;
  v46 = 0LL;
  v92 = 0LL;
  while ( v36 )
  {
    if ( !v43 || !*v44 )
      goto LABEL_148;
    v45->SourceName[0] = *v44;
    v45 = (_TOKEN_SOURCE *)((char *)v45 + 1);
    v94 = v45;
    v99 = ++v44;
    v103 = --v36;
    v104 = --v43;
    v92 = ++v46;
  }
  v45 = (_TOKEN_SOURCE *)((char *)v45 - 1);
  v94 = v45;
  v92 = v46 - 1;
LABEL_148:
  v45->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&v108.SourceIdentifier);
  v48 = v101;
  *v101 = LocallyUniqueId;
  if ( LocallyUniqueId < 0 )
  {
    v40 = RtlNtStatusToDosError(LocallyUniqueId);
    v60 = v40;
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_140;
    }
    v42 = 29LL;
    goto LABEL_139;
  }
  if ( a2 <= 0xA )
  {
    v49 = 1156;
    if ( _bittest(&v49, a2) )
    {
      v39 = 128;
      v78 = 128;
    }
  }
  if ( (*(_BYTE *)v102 & 1) != 0 )
  {
    v39 |= 0x100u;
    v78 = v39;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() || !IsUserManagerServiceAvailable() )
  {
    SeciAllocateAndSetIPAddress(v85, v68, &v64);
    SeciAllocateAndSetCallFlags(v39, &v69);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    v16 = LocalGroups;
    v50 = AuthenticationInformation;
    *v48 = LsaLogonUser(
             LsaHandle,
             &DestinationString,
             (SECURITY_LOGON_TYPE)a2,
             AuthenticationPackage,
             AuthenticationInformation,
             v15,
             LocalGroups,
             &v108,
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    *v98 = 1;
    goto LABEL_183;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  SourceContext = v39;
  v16 = LocalGroups;
  v50 = AuthenticationInformation;
  if ( (int)UMgrLogonUser(
              &DestinationString,
              a2,
              AuthenticationPackage,
              AuthenticationInformation,
              v15,
              LocalGroups,
              &v108,
              SourceContext,
              *((_DWORD *)*a1 + 23),
              v85,
              v68,
              ProfileBuffer,
              ProfileBufferLength,
              LogonId,
              Token,
              Quotas,
              v48,
              SubStatus) >= 0 )
  {
    v51 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_183;
    }
    v52 = 32LL;
  }
  else
  {
    v51 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_183;
    }
    v52 = 31LL;
  }
  WPP_SF_(*((_QWORD *)v51 + 2), v52, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
LABEL_183:
  if ( v89
    && hProvider > 5u
    && (qword_140075060 & 0x200000000000LL) != 0
    && (qword_140075068 & 0x200000000000LL) == qword_140075068 )
  {
    v82 = *((_DWORD *)a1[2] + 22);
    v119 = &v82;
    v120 = 4LL;
    v83 = *((_DWORD *)*a1 + 68);
    v121 = &v83;
    v122 = 4LL;
    v61 = *v48 >= 0;
    v123 = &v61;
    v124 = 1LL;
    v125 = SubStatus;
    v126 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140065B92,
      (LPCGUID)(v89 + 8),
      0LL,
      6u,
      (EVENT_DATA_DESCRIPTOR *)v118);
  }
  v53 = a1;
  if ( v66 )
  {
    if ( (int)CGlobalStore::GetNegotiatePackage(*a1, &v77) >= 0 && (int)CGlobalStore::GetMsv10Package(*a1, &v76) >= 0 )
    {
      v54 = EASApplyLogonPolicy(LsaHandle, v77, v76, v50, v15, *v48, v80, *Token, &v74);
      if ( v54 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          35LL,
          &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
          (unsigned int)v54);
      }
    }
  }
  *((_DWORD *)a1[2] + 66) = v74;
  v55 = (unsigned int)*v48;
  if ( (int)v55 >= 0 )
  {
    v60 = 0;
    v17 = v62;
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
        &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
        v55,
        *SubStatus);
    }
    v60 = RtlNtStatusToDosError(*v48);
    v17 = v62;
  }
LABEL_204:
  if ( v16 )
  {
    v56 = GetProcessHeap();
    HeapFree(v56, 0, v16);
  }
  if ( v80 )
    CFveAutoPtr::`scalar deleting destructor'(v80, (unsigned int)v23);
  if ( v17 )
    UHHeapFree(&v62);
  if ( v64 || v69 )
    SeciFreeCallContext();
  if ( v89
    && hProvider > 5u
    && (qword_140075060 & 0x200000000000LL) != 0
    && (qword_140075068 & 0x200000000000LL) == qword_140075068 )
  {
    v67 = *((_DWORD *)v53[2] + 22);
    v114 = &v67;
    v115 = 4LL;
    v116 = &v60;
    v117 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140065B55,
      (LPCGUID)(v89 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v113);
  }
  return v60;
}
