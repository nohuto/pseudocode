/*
 * XREFs of ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000BC14
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x18000DF34 (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18000E0FC (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_wnf_subscription@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x180074F74 (--$make_wnf_subscription@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf.c)
 *     ??$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@K@Z @ 0x1800750C0 (--$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-.c)
 *     ??$make_wnf_subscription@W4PO_BATTERY_LEVEL@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@K@Z @ 0x180075210 (--$make_wnf_subscription@W4PO_BATTERY_LEVEL@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180076318 (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800D7F1C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x1800ED428 (-GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CSystemStateManager::BeginTrackingSystemState(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  ULONGLONG v4; // rbx
  Microsoft::Diagnostics::CSystemStateManager *wnf; // rax
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  Microsoft::Diagnostics::CSystemStateManager *v7; // rsi
  wil::details **v8; // r14
  wil::details *v9; // r12
  wil::details *v10; // r15
  __int64 v11; // rdx
  Microsoft::Diagnostics::CSystemStateManager *v12; // rax
  struct wil::details::wnf_subscription_state_base *v13; // rdx
  Microsoft::Diagnostics::CSystemStateManager *v14; // rsi
  wil::details **v15; // r14
  wil::details *v16; // r12
  wil::details *v17; // r15
  __int64 v18; // rdx
  Microsoft::Diagnostics::CSystemStateManager *v19; // rax
  struct wil::details::wnf_subscription_state_base *v20; // rdx
  Microsoft::Diagnostics::CSystemStateManager *v21; // rsi
  wil::details **v22; // r14
  wil::details *v23; // r12
  wil::details *v24; // r15
  Microsoft::Diagnostics::CSystemStateManager *v25; // rax
  struct wil::details::wnf_subscription_state_base *v26; // rdx
  Microsoft::Diagnostics::CSystemStateManager *v27; // rsi
  wil::details **v28; // r14
  wil::details *v29; // r12
  wil::details *v30; // r15
  Microsoft::Diagnostics::CSystemStateManager *v31; // rax
  struct wil::details::wnf_subscription_state_base *v32; // rdx
  Microsoft::Diagnostics::CSystemStateManager *v33; // rsi
  wil::details **v34; // r14
  wil::details *v35; // r12
  wil::details *v36; // r15
  Microsoft::Diagnostics::CSystemStateManager *v37; // rax
  struct wil::details::wnf_subscription_state_base *v38; // rdx
  Microsoft::Diagnostics::CSystemStateManager *v39; // rsi
  wil::details **v40; // r14
  wil::details *v41; // r12
  wil::details *v42; // r15
  void *v43; // r14
  void *v44; // r14
  __int64 v45; // rdx
  wil::details **v46; // rax
  struct wil::details::wnf_subscription_state_base *v47; // rdx
  wil::details **v48; // rsi
  wil::details **v49; // rdi
  wil::details *v50; // r15
  wil::details *v51; // r14
  wil *v52; // rcx
  const GUID *v53; // r8
  const GUID *v54; // r9
  DWORD LastError; // ebx
  struct wil::details::wnf_subscription_state_base *v56; // rdx
  DWORD v57; // ebx
  struct wil::details::wnf_subscription_state_base *v58; // rdx
  DWORD v59; // ebx
  struct wil::details::wnf_subscription_state_base *v60; // rdx
  DWORD v61; // ebx
  struct wil::details::wnf_subscription_state_base *v62; // rdx
  DWORD v63; // ebx
  struct wil::details::wnf_subscription_state_base *v64; // rdx
  DWORD v65; // ebx
  struct wil::details::wnf_subscription_state_base *v66; // rdx
  DWORD v67; // ebx
  const GUID *v68; // r8
  const GUID *v69; // r9
  DWORD v70; // ebx
  const GUID *v71; // r8
  const GUID *v72; // r9
  DWORD v73; // ebx
  struct wil::details::wnf_subscription_state_base *v74; // rdx
  UINT32 cData; // [rsp+20h] [rbp-488h]
  char v76[4]; // [rsp+30h] [rbp-478h] BYREF
  unsigned int v77; // [rsp+34h] [rbp-474h] BYREF
  unsigned int v78; // [rsp+38h] [rbp-470h] BYREF
  int v79; // [rsp+3Ch] [rbp-46Ch] BYREF
  int v80; // [rsp+40h] [rbp-468h] BYREF
  _QWORD Recipient[2]; // [rsp+48h] [rbp-460h] BYREF
  unsigned int v82; // [rsp+58h] [rbp-450h] BYREF
  wil::details *v83; // [rsp+60h] [rbp-448h] BYREF
  wil::details *v84; // [rsp+68h] [rbp-440h] BYREF
  wil::details *v85; // [rsp+70h] [rbp-438h] BYREF
  wil::details *v86; // [rsp+78h] [rbp-430h] BYREF
  wil::details *v87; // [rsp+80h] [rbp-428h] BYREF
  wil::details *v88; // [rsp+88h] [rbp-420h] BYREF
  wil::details *v89[4]; // [rsp+90h] [rbp-418h] BYREF
  __int128 v90; // [rsp+B0h] [rbp-3F8h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+C0h] [rbp-3E8h] BYREF
  _QWORD v92[14]; // [rsp+D0h] [rbp-3D8h] BYREF
  _QWORD v93[14]; // [rsp+140h] [rbp-368h] BYREF
  _QWORD v94[14]; // [rsp+1B0h] [rbp-2F8h] BYREF
  _QWORD v95[14]; // [rsp+220h] [rbp-288h] BYREF
  _QWORD v96[14]; // [rsp+290h] [rbp-218h] BYREF
  _QWORD v97[14]; // [rsp+300h] [rbp-1A8h] BYREF
  _QWORD v98[14]; // [rsp+370h] [rbp-138h] BYREF
  char pData[32]; // [rsp+3E0h] [rbp-C8h] BYREF
  int *v100; // [rsp+400h] [rbp-A8h]
  __int64 v101; // [rsp+408h] [rbp-A0h]
  char v102[32]; // [rsp+418h] [rbp-90h] BYREF
  int *v103; // [rsp+438h] [rbp-70h]
  __int64 v104; // [rsp+440h] [rbp-68h]
  __int64 v105; // [rsp+450h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+0h]

  v89[1] = (wil::details *)-2LL;
  v77 = 0;
  v2 = wil::wnf_query_nothrow<_SEB_EVENT_HEADER>(this, v76, &v82, &v77);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x133A,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v2,
      cData);
    __debugbreak();
  }
  if ( v76[0] )
  {
    v3 = v82 >> 1;
    v4 = (2 * GetTickCount64()) | v3 & 1;
    v89[2] = (wil::details *)v4;
    _InterlockedExchange64((volatile __int64 *)this + 25, v4);
    if ( (v4 & 1) == 0 )
    {
      SystemTimeAsFileTime[0] = 0LL;
      SystemTimeAsFileTime[1] = 0LL;
      SystemTimeAsFileTime[0].dwHighDateTime = Microsoft::Diagnostics::CSystemStateManager::GetTotalBatteryCapacity((unsigned int *)SystemTimeAsFileTime);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
      v90 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      while ( _interlockedbittestandset((volatile signed __int32 *)this + 61, 0) )
        ;
      *(_OWORD *)((char *)this + 248) = v90;
      *((_DWORD *)this + 61) = 0;
    }
  }
  v92[0] = off_18019B030;
  v92[1] = this;
  v92[13] = v92;
  wnf = (Microsoft::Diagnostics::CSystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                         &v83,
                                                         &WNF_SEB_SYSTEM_AC,
                                                         v92,
                                                         v77);
  v7 = wnf;
  v8 = (wil::details **)((char *)this + 1360);
  if ( (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 1360) != wnf )
  {
    v9 = *(wil::details **)wnf;
    v10 = *v8;
    if ( *v8 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v10, v56);
      SetLastError(LastError);
    }
    *v8 = v9;
    *(_QWORD *)v7 = 0LL;
  }
  if ( v83 )
    wil::details::delete_wnf_subscription_state(v83, v6);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v92);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v92);
  v93[0] = off_18019C1B0;
  v93[1] = this;
  v93[13] = v93;
  v12 = (Microsoft::Diagnostics::CSystemStateManager *)wil::make_wnf_subscription<enum PO_BATTERY_LEVEL>(&v84, v11, v93);
  v14 = v12;
  v15 = (wil::details **)((char *)this + 1344);
  if ( (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 1344) != v12 )
  {
    v16 = *(wil::details **)v12;
    v17 = *v15;
    if ( *v15 )
    {
      v57 = GetLastError();
      wil::details::delete_wnf_subscription_state(v17, v58);
      SetLastError(v57);
    }
    *v15 = v16;
    *(_QWORD *)v14 = 0LL;
  }
  if ( v84 )
    wil::details::delete_wnf_subscription_state(v84, v13);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v93);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v93);
  v94[0] = off_18019C180;
  v94[1] = this;
  v94[13] = v94;
  v19 = (Microsoft::Diagnostics::CSystemStateManager *)wil::make_wnf_subscription<_PO_POWER_BUTTON_STATE>(
                                                         &v85,
                                                         v18,
                                                         v94);
  v21 = v19;
  v22 = (wil::details **)((char *)this + 1352);
  if ( (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 1352) != v19 )
  {
    v23 = *(wil::details **)v19;
    v24 = *v22;
    if ( *v22 )
    {
      v59 = GetLastError();
      wil::details::delete_wnf_subscription_state(v24, v60);
      SetLastError(v59);
    }
    *v22 = v23;
    *(_QWORD *)v21 = 0LL;
  }
  if ( v85 )
    wil::details::delete_wnf_subscription_state(v85, v20);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v94);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v94);
  v95[0] = off_18019B060;
  v95[1] = this;
  v95[13] = v95;
  v25 = (Microsoft::Diagnostics::CSystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                         &v86,
                                                         &WNF_PO_ENERGY_SAVER_STATE,
                                                         v95,
                                                         0LL);
  v27 = v25;
  v28 = (wil::details **)((char *)this + 1336);
  if ( (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 1336) != v25 )
  {
    v29 = *(wil::details **)v25;
    v30 = *v28;
    if ( *v28 )
    {
      v61 = GetLastError();
      wil::details::delete_wnf_subscription_state(v30, v62);
      SetLastError(v61);
    }
    *v28 = v29;
    *(_QWORD *)v27 = 0LL;
  }
  if ( v86 )
    wil::details::delete_wnf_subscription_state(v86, v26);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v95);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v95);
  v96[0] = off_18019B090;
  v96[1] = this;
  v96[13] = v96;
  v31 = (Microsoft::Diagnostics::CSystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                         &v87,
                                                         &WNF_SEB_INTERNET_PRESENT,
                                                         v96,
                                                         0LL);
  v33 = v31;
  v34 = (wil::details **)((char *)this + 1376);
  if ( (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 1376) != v31 )
  {
    v35 = *(wil::details **)v31;
    v36 = *v34;
    if ( *v34 )
    {
      v63 = GetLastError();
      wil::details::delete_wnf_subscription_state(v36, v64);
      SetLastError(v63);
    }
    *v34 = v35;
    *(_QWORD *)v33 = 0LL;
  }
  if ( v87 )
    wil::details::delete_wnf_subscription_state(v87, v32);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v96);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v96);
  v97[0] = off_18019B0C0;
  v97[1] = this;
  v97[13] = v97;
  v37 = (Microsoft::Diagnostics::CSystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                         &v88,
                                                         &WNF_SEB_FREE_NETWORK_PRESENT,
                                                         v97,
                                                         0LL);
  v39 = v37;
  v40 = (wil::details **)((char *)this + 1368);
  if ( (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 1368) != v37 )
  {
    v41 = *(wil::details **)v37;
    v42 = *v40;
    if ( *v40 )
    {
      v65 = GetLastError();
      wil::details::delete_wnf_subscription_state(v42, v66);
      SetLastError(v65);
    }
    *v40 = v41;
    *(_QWORD *)v39 = 0LL;
  }
  if ( v88 )
    wil::details::delete_wnf_subscription_state(v88, v38);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v97);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v97);
  Recipient[0] = Microsoft::Diagnostics::CSystemStateManager::StaticPowerCallback;
  Recipient[1] = this;
  v43 = (void *)*((_QWORD *)this + 174);
  if ( v43 )
  {
    v67 = GetLastError();
    PowerSettingUnregisterNotification(v43);
    SetLastError(v67);
  }
  *((_QWORD *)this + 174) = 0LL;
  if ( PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, (PHPOWERNOTIFY)this + 174)
    && hProvider > 3u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v79 = (int)v69;
    v100 = &v79;
    v101 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9DAC, v68, v69, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v44 = (void *)*((_QWORD *)this + 175);
  if ( v44 )
  {
    v70 = GetLastError();
    PowerSettingUnregisterNotification(v44);
    SetLastError(v70);
  }
  *((_QWORD *)this + 175) = 0LL;
  if ( PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, (PHPOWERNOTIFY)this + 175)
    && hProvider > 3u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v80 = (int)v72;
    v103 = &v80;
    v104 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9D4A, v71, v72, 3u, (EVENT_DATA_DESCRIPTOR *)v102);
  }
  v78 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    L"NoTimersInConnectedStandby",
    &v78);
  *((_BYTE *)this + 190) = v78 != 0;
  try
  {
    v98[0] = off_18019C150;
    v98[1] = this;
    v98[13] = v98;
    v46 = (wil::details **)wil::make_wnf_subscription<int>(v89, v45, v98);
    v48 = v46;
    v49 = (wil::details **)((char *)this + 1384);
    if ( v49 != v46 )
    {
      v50 = *v46;
      v51 = *v49;
      if ( *v49 )
      {
        v73 = GetLastError();
        wil::details::delete_wnf_subscription_state(v51, v74);
        SetLastError(v73);
      }
      *v49 = v50;
      *v48 = 0LL;
    }
    if ( v89[0] )
      wil::details::delete_wnf_subscription_state(v89[0], v47);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v98);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v98);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v52) == -2147024891 && hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9D12, v53, v54, 2u, (EVENT_DATA_DESCRIPTOR *)&v105);
    }
  }
}
