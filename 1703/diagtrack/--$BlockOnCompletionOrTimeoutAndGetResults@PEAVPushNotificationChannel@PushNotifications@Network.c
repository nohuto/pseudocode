/*
 * XREFs of ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@PEAK@Z @ 0x180074138
 * Callers:
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18002C378 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001F214 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64___lambda_d6c6d40762a93d2894965e51c050da59___ @ 0x180074320 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Networkin.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800793B8 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details *Event; // rbx
  const char *v7; // r9
  std::_Ref_count_base *v8; // rsi
  void **v9; // r14
  __int64 v10; // rbx
  int v11; // eax
  unsigned int LastError; // edi
  void *v13; // rcx
  DWORD v14; // eax
  const char *v15; // r9
  __int64 v17; // rdx
  int Src; // [rsp+48h] [rbp-C0h] BYREF
  signed __int32 v19; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v24[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v25; // [rsp+90h] [rbp-78h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-58h] BYREF
  void **v29; // [rsp+C8h] [rbp-40h] BYREF
  int v30[66]; // [rsp+D0h] [rbp-38h] BYREF
  int v31[28]; // [rsp+1D8h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v26 = -2LL;
  if ( __TSS0__1____BlockOnCompletionOrTimeoutAndGetResults_PEAVPushNotificationChannel_PushNotifications_Networking_Windows__PEAUIPushNotificationChannel_234__Os_Utils_Diagnostics_Microsoft__SAJPEAU__IAsyncOperation_PEAVPushNotificationChannel_PushNotifications_Networking_Windows___Foundation_Windows__KW4AsyncOperationBucket_1234_PEAPEAUIPushNotificationChannel_PushNotifications_Networking_7_PEAK_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____BlockOnCompletionOrTimeoutAndGetResults_PEAVPushNotificationChannel_PushNotifications_Networking_Windows__PEAUIPushNotificationChannel_234__Os_Utils_Diagnostics_Microsoft__SAJPEAU__IAsyncOperation_PEAVPushNotificationChannel_PushNotifications_Networking_Windows___Foundation_Windows__KW4AsyncOperationBucket_1234_PEAPEAUIPushNotificationChannel_PushNotifications_Networking_7_PEAK_Z_4HA);
    if ( __TSS0__1____BlockOnCompletionOrTimeoutAndGetResults_PEAVPushNotificationChannel_PushNotifications_Networking_Windows__PEAUIPushNotificationChannel_234__Os_Utils_Diagnostics_Microsoft__SAJPEAU__IAsyncOperation_PEAVPushNotificationChannel_PushNotifications_Networking_Windows___Foundation_Windows__KW4AsyncOperationBucket_1234_PEAPEAUIPushNotificationChannel_PushNotifications_Networking_7_PEAK_Z_4HA == -1 )
    {
      `Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Networking::PushNotifications::PushNotificationChannel *,Windows::Networking::PushNotifications::IPushNotificationChannel *>'::`2'::counters = 0LL;
      qword_18024C654 = 0LL;
      Init_thread_footer(&__TSS0__1____BlockOnCompletionOrTimeoutAndGetResults_PEAVPushNotificationChannel_PushNotifications_Networking_Windows__PEAUIPushNotificationChannel_234__Os_Utils_Diagnostics_Microsoft__SAJPEAU__IAsyncOperation_PEAVPushNotificationChannel_PushNotifications_Networking_Windows___Foundation_Windows__KW4AsyncOperationBucket_1234_PEAPEAUIPushNotificationChannel_PushNotifications_Networking_7_PEAK_Z_4HA);
    }
  }
  v20 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v7);
    __debugbreak();
  }
  GetLastError();
  wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
    (__int64)&v20,
    Event);
  v22 = 0LL;
  v8 = (std::_Ref_count_base *)*((_QWORD *)&v20 + 1);
  if ( *((_QWORD *)&v20 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL));
    v8 = (std::_Ref_count_base *)*((_QWORD *)&v20 + 1);
  }
  v9 = (void **)v20;
  std::_Ptr_base<std::wstring>::_Reset0(&v22, v20, (__int64)v8);
  Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64___lambda_d6c6d40762a93d2894965e51c050da59___(
    &v21,
    &v22);
  if ( *((_QWORD *)&v22 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
  v10 = v21;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v21);
  LastError = v11;
  if ( v11 < 0 )
  {
    v17 = 1183LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)v11);
    goto LABEL_17;
  }
  if ( v9 )
    v13 = *v9;
  else
    v13 = 0LL;
  v14 = WaitForSingleObject(v13, 0x1388u);
  switch ( v14 )
  {
    case 0xFFFFFFFF:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x4A4,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v15);
      goto LABEL_17;
    case 0x102u:
      v19 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_18024C654, 1u);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v29,
        L"OsUtils_AsyncOperationTimeout",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v29 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      Src = 2;
      v23[0] = (__int64)L"Bucket";
      v23[1] = 6LL;
      JsonBuilder::AddValue((void **)v30, &v27, 0, (__int64)v31, (char **)v23, 0xF6u, 4u, (char *)&Src);
      *(_QWORD *)v24 = L"Count";
      v25 = 5LL;
      JsonBuilder::AddValue((void **)v30, &v28, 0, (__int64)v31, (char **)v24, 0xF7u, 4u, (char *)&v19);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v29,
        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v29);
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x4B7,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    (const char *)0x102);
      v8 = (std::_Ref_count_base *)*((_QWORD *)&v20 + 1);
      v10 = v21;
      goto LABEL_17;
    case 0u:
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, a4);
      LastError = v11;
      if ( v11 >= 0 )
      {
        LastError = 0;
        goto LABEL_17;
      }
      v17 = 1211LL;
      goto LABEL_27;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C0,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
    (const char *)0x8000FFFFLL);
LABEL_17:
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return LastError;
}
