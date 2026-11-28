/*
 * XREFs of ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180016B4C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x180015560 (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x18001575C (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800158C0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_wnf_subscription@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x18004D4D4 (--$make_wnf_subscription@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18004ED8C (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004F260 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PowerSettingUnregister.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18009770C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x18009CD68 (-GetTotalBatteryCapacity@CSystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CSystemStateManager::BeginTrackingSystemState(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  int v2; // eax
  unsigned __int64 v3; // rbx
  ULONGLONG v4; // rax
  wil::details **wnf; // rax
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  wil::details **v7; // rax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  wil::details **v9; // rax
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  wil::details **v11; // rax
  struct wil::details::wnf_subscription_state_base *v12; // rdx
  HPOWERNOTIFY *v13; // rax
  DWORD v14; // eax
  const GUID *v15; // r8
  const GUID *v16; // r9
  HPOWERNOTIFY *v17; // rax
  DWORD v18; // eax
  const GUID *v19; // r8
  const GUID *v20; // r9
  __int64 v21; // rdx
  wil::details **v22; // rax
  struct wil::details::wnf_subscription_state_base *v23; // rdx
  wil *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  UINT32 cData; // [rsp+20h] [rbp-358h]
  char v28[4]; // [rsp+30h] [rbp-348h] BYREF
  int v29; // [rsp+34h] [rbp-344h] BYREF
  unsigned int v30; // [rsp+38h] [rbp-340h] BYREF
  DWORD v31; // [rsp+3Ch] [rbp-33Ch] BYREF
  DWORD v32; // [rsp+40h] [rbp-338h] BYREF
  _QWORD Recipient[2]; // [rsp+48h] [rbp-330h] BYREF
  char v34[8]; // [rsp+58h] [rbp-320h] BYREF
  wil::details *v35; // [rsp+60h] [rbp-318h] BYREF
  wil::details *v36; // [rsp+68h] [rbp-310h] BYREF
  wil::details *v37; // [rsp+70h] [rbp-308h] BYREF
  wil::details *v38; // [rsp+78h] [rbp-300h] BYREF
  wil::details *v39[2]; // [rsp+80h] [rbp-2F8h] BYREF
  __int128 v40; // [rsp+90h] [rbp-2E8h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+A0h] [rbp-2D8h] BYREF
  _QWORD v42[14]; // [rsp+B0h] [rbp-2C8h] BYREF
  _QWORD v43[14]; // [rsp+120h] [rbp-258h] BYREF
  _QWORD v44[14]; // [rsp+190h] [rbp-1E8h] BYREF
  _QWORD v45[14]; // [rsp+200h] [rbp-178h] BYREF
  _QWORD v46[14]; // [rsp+270h] [rbp-108h] BYREF
  char pData[32]; // [rsp+2E0h] [rbp-98h] BYREF
  DWORD *v48; // [rsp+300h] [rbp-78h]
  int v49; // [rsp+308h] [rbp-70h]
  int v50; // [rsp+30Ch] [rbp-6Ch]
  char v51[32]; // [rsp+310h] [rbp-68h] BYREF
  DWORD *v52; // [rsp+330h] [rbp-48h]
  int v53; // [rsp+338h] [rbp-40h]
  int v54; // [rsp+33Ch] [rbp-3Ch]
  __int64 v55; // [rsp+340h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v39[1] = (wil::details *)-2LL;
  v29 = 0;
  v2 = wil::wnf_query_nothrow<_SEB_EVENT_HEADER>(this, v28, v34, &v29);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFBB,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v2,
      cData);
    __debugbreak();
  }
  if ( v28[0] )
  {
    v3 = ((unsigned __int64)(unsigned __int8)v34[0] >> 1) & 1;
    v4 = v3 & 1 | (2 * GetTickCount64());
    _InterlockedExchange64((volatile __int64 *)this + 21, v4);
    if ( (v4 & 1) == 0 )
    {
      SystemTimeAsFileTime[0] = 0LL;
      SystemTimeAsFileTime[1] = 0LL;
      SystemTimeAsFileTime[0].dwHighDateTime = Microsoft::Diagnostics::CSystemStateManager::GetTotalBatteryCapacity((unsigned int *)SystemTimeAsFileTime);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
      v40 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      while ( _interlockedbittestandset((volatile signed __int32 *)this + 52, 0) )
        ;
      *(_OWORD *)((char *)this + 212) = v40;
      *((_DWORD *)this + 52) = 0;
    }
  }
  v42[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_b3ad34f39449116b95c97d810dd44b72_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v42[1] = this;
  v42[12] = v42;
  wnf = (wil::details **)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v35, &WNF_SEB_SYSTEM_AC);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (wil::details **)this + 106,
    wnf);
  if ( v35 )
    wil::details::delete_wnf_subscription_state(v35, v6);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v42);
  v43[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_09cc488848bba4fc2d57f05402720c8a_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v43[1] = this;
  v43[12] = v43;
  v7 = (wil::details **)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v36, &WNF_PO_ENERGY_SAVER_STATE);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (wil::details **)this + 105,
    v7);
  if ( v36 )
    wil::details::delete_wnf_subscription_state(v36, v8);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v43);
  v44[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_66d72d4b35db3247d0db74f15a613883_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v44[1] = this;
  v44[12] = v44;
  v9 = (wil::details **)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v37, &WNF_SEB_INTERNET_PRESENT);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (wil::details **)this + 108,
    v9);
  if ( v37 )
    wil::details::delete_wnf_subscription_state(v37, v10);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v44);
  v45[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_310048efcdab269897770cbb36e78d7c_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v45[1] = this;
  v45[12] = v45;
  v11 = (wil::details **)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v38, &WNF_SEB_FREE_NETWORK_PRESENT);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (wil::details **)this + 107,
    v11);
  if ( v38 )
    wil::details::delete_wnf_subscription_state(v38, v12);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v45);
  Recipient[0] = Microsoft::Diagnostics::CSystemStateManager::StaticPowerCallback;
  Recipient[1] = this;
  v13 = (HPOWERNOTIFY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((char *)this + 880);
  v14 = PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, v13);
  if ( v14
    && (unsigned int)hProvider > 3
    && (qword_1801CD860 & 0x10000) != 0
    && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v31 = v14;
    v48 = &v31;
    v49 = 4;
    v50 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B9A4, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v17 = (HPOWERNOTIFY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((char *)this + 888);
  v18 = PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, v17);
  if ( v18
    && (unsigned int)hProvider > 3
    && (qword_1801CD860 & 0x10000) != 0
    && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v32 = v18;
    v52 = &v32;
    v53 = 4;
    v54 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B942, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)v51);
  }
  v30 = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    L"NoTimersInConnectedStandby",
    &v30);
  *((_BYTE *)this + 166) = v30 != 0;
  try
  {
    v46[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_86340abf5c0da6ffe5308ab11cc51bb3_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v46[1] = this;
    v46[12] = v46;
    v22 = (wil::details **)wil::make_wnf_subscription<int>(v39, v21, v46);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (wil::details **)this + 109,
      v22);
    if ( v39[0] )
      wil::details::delete_wnf_subscription_state(v39[0], v23);
    wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v46);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v24) == -805306334
      && (unsigned int)hProvider > 3
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B90A, v25, v26, 2u, (EVENT_DATA_DESCRIPTOR *)&v55);
    }
  }
}
