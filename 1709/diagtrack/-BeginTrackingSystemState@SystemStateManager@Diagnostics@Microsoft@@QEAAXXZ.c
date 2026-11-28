/*
 * XREFs of ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180076734
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18002F05C (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004A1E8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x180074150 (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x1800741A4 (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@01@@Z @ 0x180074320 (--$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$.c)
 *     ??$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@01@@Z @ 0x18007460C (--$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180074788 (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     ?GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x180077904 (-GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  ULONGLONG v4; // rbx
  Microsoft::Diagnostics::SystemStateManager *wnf; // rax
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  Microsoft::Diagnostics::SystemStateManager *v7; // rdi
  wil::details **v8; // r14
  wil::details *v9; // r12
  wil::details *v10; // r15
  DWORD LastError; // ebx
  struct wil::details::wnf_subscription_state_base *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG v15; // r8d
  int wnf_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v17; // rdx
  wil::details *v18; // rbx
  wil::details **v19; // r14
  wil::details *v20; // r15
  DWORD v21; // edi
  struct wil::details::wnf_subscription_state_base *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG v25; // r8d
  int v26; // eax
  struct wil::details::wnf_subscription_state_base *v27; // rdx
  wil::details *v28; // rbx
  wil::details **v29; // r14
  wil::details *v30; // r15
  DWORD v31; // edi
  struct wil::details::wnf_subscription_state_base *v32; // rdx
  __int64 v33; // rdx
  Microsoft::Diagnostics::SystemStateManager *v34; // rax
  struct wil::details::wnf_subscription_state_base *v35; // rdx
  Microsoft::Diagnostics::SystemStateManager *v36; // rdi
  wil::details **v37; // r14
  wil::details *v38; // r12
  wil::details *v39; // r15
  DWORD v40; // ebx
  struct wil::details::wnf_subscription_state_base *v41; // rdx
  __int64 v42; // rdx
  Microsoft::Diagnostics::SystemStateManager *v43; // rax
  struct wil::details::wnf_subscription_state_base *v44; // rdx
  Microsoft::Diagnostics::SystemStateManager *v45; // rdi
  wil::details **v46; // r14
  wil::details *v47; // r12
  wil::details *v48; // r15
  DWORD v49; // ebx
  struct wil::details::wnf_subscription_state_base *v50; // rdx
  __int64 v51; // rdx
  Microsoft::Diagnostics::SystemStateManager *v52; // rax
  struct wil::details::wnf_subscription_state_base *v53; // rdx
  Microsoft::Diagnostics::SystemStateManager *v54; // rdi
  wil::details **v55; // r14
  wil::details *v56; // r12
  wil::details *v57; // r15
  DWORD v58; // ebx
  struct wil::details::wnf_subscription_state_base *v59; // rdx
  __int64 v60; // rdx
  void *v61; // r14
  DWORD v62; // ebx
  const GUID *v63; // r8
  const GUID *v64; // r9
  void *v65; // r14
  DWORD v66; // ebx
  const GUID *v67; // r8
  const GUID *v68; // r9
  __int64 v69; // rcx
  ULONG v70; // r8d
  int v71; // eax
  struct wil::details::wnf_subscription_state_base *v72; // rdx
  wil::details *v73; // rbx
  char *v74; // rsi
  wil::details *v75; // r14
  DWORD v76; // edi
  struct wil::details::wnf_subscription_state_base *v77; // rdx
  __int64 v78; // rdx
  wil *v79; // rcx
  const GUID *v80; // r8
  const GUID *v81; // r9
  bool v82; // [rsp+30h] [rbp-478h] BYREF
  ULONG v83; // [rsp+34h] [rbp-474h] BYREF
  unsigned int v84; // [rsp+38h] [rbp-470h] BYREF
  int v85; // [rsp+3Ch] [rbp-46Ch] BYREF
  int v86; // [rsp+40h] [rbp-468h] BYREF
  _QWORD Recipient[2]; // [rsp+48h] [rbp-460h] BYREF
  unsigned int v88; // [rsp+58h] [rbp-450h] BYREF
  wil::details *v89; // [rsp+60h] [rbp-448h] BYREF
  wil::details *v90; // [rsp+68h] [rbp-440h] BYREF
  wil::details *v91; // [rsp+70h] [rbp-438h] BYREF
  wil::details *v92; // [rsp+78h] [rbp-430h] BYREF
  wil::details *v93; // [rsp+80h] [rbp-428h] BYREF
  wil::details *v94; // [rsp+88h] [rbp-420h] BYREF
  wil::details *v95[3]; // [rsp+90h] [rbp-418h] BYREF
  char v96; // [rsp+A8h] [rbp-400h] BYREF
  char v97; // [rsp+B0h] [rbp-3F8h] BYREF
  char v98; // [rsp+B8h] [rbp-3F0h] BYREF
  __int128 v99; // [rsp+C0h] [rbp-3E8h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+D0h] [rbp-3D8h] BYREF
  _QWORD v101[14]; // [rsp+E0h] [rbp-3C8h] BYREF
  _QWORD v102[14]; // [rsp+150h] [rbp-358h] BYREF
  _QWORD v103[14]; // [rsp+1C0h] [rbp-2E8h] BYREF
  _QWORD v104[14]; // [rsp+230h] [rbp-278h] BYREF
  _QWORD v105[14]; // [rsp+2A0h] [rbp-208h] BYREF
  _QWORD v106[14]; // [rsp+310h] [rbp-198h] BYREF
  _QWORD v107[14]; // [rsp+380h] [rbp-128h] BYREF
  _BYTE pData[32]; // [rsp+3F0h] [rbp-B8h] BYREF
  int *v109; // [rsp+410h] [rbp-98h]
  __int64 v110; // [rsp+418h] [rbp-90h]
  _BYTE v111[32]; // [rsp+420h] [rbp-88h] BYREF
  int *v112; // [rsp+440h] [rbp-68h]
  __int64 v113; // [rsp+448h] [rbp-60h]
  __int64 v114; // [rsp+450h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+0h]

  v95[1] = (wil::details *)-2LL;
  v83 = 0;
  v2 = wil::wnf_query_nothrow<_SEB_EVENT_HEADER>((__int64)this, &v82, &v88, &v83);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5260LL,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  if ( v82 )
  {
    v3 = v88 >> 1;
    v4 = (2 * GetTickCount64()) | v3 & 1;
    v95[2] = (wil::details *)v4;
    _InterlockedExchange64((volatile __int64 *)this + 19, v4);
    if ( (v4 & 1) == 0 )
    {
      SystemTimeAsFileTime[0] = 0LL;
      SystemTimeAsFileTime[1] = 0LL;
      SystemTimeAsFileTime[0].dwHighDateTime = Microsoft::Diagnostics::SystemStateManager::GetTotalBatteryCapacity((unsigned int *)SystemTimeAsFileTime);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
      v99 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      while ( _interlockedbittestandset((volatile signed __int32 *)this + 49, 0) )
        ;
      *(_OWORD *)((char *)this + 200) = v99;
      *((_DWORD *)this + 49) = 0;
    }
  }
  v101[0] = off_1801B36E0;
  v101[1] = this;
  v101[13] = v101;
  wnf = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                        &v89,
                                                        &WNF_SEB_SYSTEM_AC);
  v7 = wnf;
  v8 = (wil::details **)((char *)this + 1288);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1288) != wnf )
  {
    v9 = *(wil::details **)wnf;
    v10 = *v8;
    if ( *v8 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v10, v12);
      SetLastError(LastError);
    }
    *v8 = v9;
    *(_QWORD *)v7 = 0LL;
  }
  if ( v89 )
    wil::details::delete_wnf_subscription_state(v89, v6);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v101,
    (__int64)v6);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v101,
    v13);
  v102[0] = off_1801B3680;
  v102[1] = this;
  v102[13] = v102;
  wnf_subscription = wil::details::make_wnf_subscription_state<enum PO_BATTERY_LEVEL>(
                       v14,
                       (__int64)v102,
                       v15,
                       (__int64 **)&v90);
  if ( wnf_subscription < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5501LL,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)wnf_subscription);
    __debugbreak();
  }
  v18 = v90;
  v19 = (wil::details **)((char *)this + 1272);
  if ( (char *)this + 1272 != &v96 )
  {
    v20 = *v19;
    if ( *v19 )
    {
      v21 = GetLastError();
      wil::details::delete_wnf_subscription_state(v20, v22);
      SetLastError(v21);
    }
    *v19 = v18;
    v18 = 0LL;
  }
  if ( v18 )
    wil::details::delete_wnf_subscription_state(v18, v17);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v102,
    (__int64)v17);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v102,
    v23);
  v103[0] = off_1801B36B0;
  v103[1] = this;
  v103[13] = v103;
  v26 = wil::details::make_wnf_subscription_state<_PO_POWER_BUTTON_STATE>(v24, (__int64)v103, v25, (__int64 **)&v91);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5501LL,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v26);
    __debugbreak();
  }
  v28 = v91;
  v29 = (wil::details **)((char *)this + 1280);
  if ( (char *)this + 1280 != &v97 )
  {
    v30 = *v29;
    if ( *v29 )
    {
      v31 = GetLastError();
      wil::details::delete_wnf_subscription_state(v30, v32);
      SetLastError(v31);
    }
    *v29 = v28;
    v28 = 0LL;
  }
  if ( v28 )
    wil::details::delete_wnf_subscription_state(v28, v27);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v103,
    (__int64)v27);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v103,
    v33);
  v104[0] = off_1801B3620;
  v104[1] = this;
  v104[13] = v104;
  v34 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                        &v92,
                                                        &WNF_PO_ENERGY_SAVER_STATE);
  v36 = v34;
  v37 = (wil::details **)((char *)this + 1264);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1264) != v34 )
  {
    v38 = *(wil::details **)v34;
    v39 = *v37;
    if ( *v37 )
    {
      v40 = GetLastError();
      wil::details::delete_wnf_subscription_state(v39, v41);
      SetLastError(v40);
    }
    *v37 = v38;
    *(_QWORD *)v36 = 0LL;
  }
  if ( v92 )
    wil::details::delete_wnf_subscription_state(v92, v35);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v104,
    (__int64)v35);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v104,
    v42);
  v105[0] = off_1801B3650;
  v105[1] = this;
  v105[13] = v105;
  v43 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                        &v93,
                                                        &WNF_SEB_INTERNET_PRESENT);
  v45 = v43;
  v46 = (wil::details **)((char *)this + 1304);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1304) != v43 )
  {
    v47 = *(wil::details **)v43;
    v48 = *v46;
    if ( *v46 )
    {
      v49 = GetLastError();
      wil::details::delete_wnf_subscription_state(v48, v50);
      SetLastError(v49);
    }
    *v46 = v47;
    *(_QWORD *)v45 = 0LL;
  }
  if ( v93 )
    wil::details::delete_wnf_subscription_state(v93, v44);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v105,
    (__int64)v44);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v105,
    v51);
  v106[0] = off_1801B35C0;
  v106[1] = this;
  v106[13] = v106;
  v52 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                        &v94,
                                                        &WNF_SEB_FREE_NETWORK_PRESENT);
  v54 = v52;
  v55 = (wil::details **)((char *)this + 1296);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1296) != v52 )
  {
    v56 = *(wil::details **)v52;
    v57 = *v55;
    if ( *v55 )
    {
      v58 = GetLastError();
      wil::details::delete_wnf_subscription_state(v57, v59);
      SetLastError(v58);
    }
    *v55 = v56;
    *(_QWORD *)v54 = 0LL;
  }
  if ( v94 )
    wil::details::delete_wnf_subscription_state(v94, v53);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v106,
    (__int64)v53);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v106,
    v60);
  Recipient[0] = Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback;
  Recipient[1] = this;
  v61 = (void *)*((_QWORD *)this + 165);
  if ( v61 )
  {
    v62 = GetLastError();
    PowerSettingUnregisterNotification(v61);
    SetLastError(v62);
  }
  *((_QWORD *)this + 165) = 0LL;
  if ( PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, (PHPOWERNOTIFY)this + 165)
    && hProvider > 3u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    v85 = (int)v64;
    v109 = &v85;
    v110 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFE95, v63, v64, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v65 = (void *)*((_QWORD *)this + 166);
  if ( v65 )
  {
    v66 = GetLastError();
    PowerSettingUnregisterNotification(v65);
    SetLastError(v66);
  }
  *((_QWORD *)this + 166) = 0LL;
  if ( PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, (PHPOWERNOTIFY)this + 166)
    && hProvider > 2u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    v86 = (int)v68;
    v112 = &v86;
    v113 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFE33, v67, v68, 3u, (EVENT_DATA_DESCRIPTOR *)v111);
  }
  v84 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"NoTimersInConnectedStandby",
    &v84);
  *((_BYTE *)this + 142) = v84 != 0;
  try
  {
    v107[0] = off_1801B35F0;
    v107[1] = this;
    v107[13] = v107;
    v71 = wil::details::make_wnf_subscription_state<int>(v69, (__int64)v107, v70, (__int64 **)v95);
    if ( v71 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        5501LL,
        (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v71);
    v73 = v95[0];
    v74 = (char *)this + 1312;
    if ( v74 != &v98 )
    {
      v75 = *(wil::details **)v74;
      if ( *(_QWORD *)v74 )
      {
        v76 = GetLastError();
        wil::details::delete_wnf_subscription_state(v75, v77);
        SetLastError(v76);
      }
      *(_QWORD *)v74 = v73;
      v73 = 0LL;
    }
    if ( v73 )
      wil::details::delete_wnf_subscription_state(v73, v72);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v107,
      (__int64)v72);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v107,
      v78);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v79) == -2147024891 && hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFDFB, v80, v81, 2u, (EVENT_DATA_DESCRIPTOR *)&v114);
    }
  }
}
