/*
 * XREFs of ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@PEAK@Z @ 0x1800E8B20
 * Callers:
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003FF30 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x1800EA470 (-OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Window.c)
 *     ?OnUserRemoved@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x1800EACD0 (-OnUserRemoved@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUs.c)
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
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800793B8 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481___ @ 0x1800E8EC8 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_IInspectable_____p.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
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
  __int64 v12; // rdx
  void *v13; // rcx
  DWORD v14; // eax
  const char *v15; // r9
  int Src; // [rsp+48h] [rbp-C0h] BYREF
  signed __int32 v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v22[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v23; // [rsp+90h] [rbp-78h]
  __int64 v24; // [rsp+98h] [rbp-70h]
  __int128 v25; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v26; // [rsp+B0h] [rbp-58h] BYREF
  void **v27; // [rsp+C8h] [rbp-40h] BYREF
  int v28[66]; // [rsp+D0h] [rbp-38h] BYREF
  int v29[28]; // [rsp+1D8h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v24 = -2LL;
  if ( __TSS0__1____BlockOnCompletionOrTimeoutAndGetResults_PEAUIInspectable__PEAU1__Os_Utils_Diagnostics_Microsoft__SAJPEAU__IAsyncOperation_PEAUIInspectable___Foundation_Windows__KW4AsyncOperationBucket_1234_PEAPEAUIInspectable__PEAK_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____BlockOnCompletionOrTimeoutAndGetResults_PEAUIInspectable__PEAU1__Os_Utils_Diagnostics_Microsoft__SAJPEAU__IAsyncOperation_PEAUIInspectable___Foundation_Windows__KW4AsyncOperationBucket_1234_PEAPEAUIInspectable__PEAK_Z_4HA);
    if ( __TSS0__1____BlockOnCompletionOrTimeoutAndGetResults_PEAUIInspectable__PEAU1__Os_Utils_Diagnostics_Microsoft__SAJPEAU__IAsyncOperation_PEAUIInspectable___Foundation_Windows__KW4AsyncOperationBucket_1234_PEAPEAUIInspectable__PEAK_Z_4HA == -1 )
    {
      `Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>'::`2'::counters = 0LL;
      qword_18024CA00 = 0LL;
      Init_thread_footer(&__TSS0__1____BlockOnCompletionOrTimeoutAndGetResults_PEAUIInspectable__PEAU1__Os_Utils_Diagnostics_Microsoft__SAJPEAU__IAsyncOperation_PEAUIInspectable___Foundation_Windows__KW4AsyncOperationBucket_1234_PEAPEAUIInspectable__PEAK_Z_4HA);
    }
  }
  v18 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v7);
    return;
  }
  GetLastError();
  wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
    (__int64)&v18,
    Event);
  v20 = 0LL;
  v8 = (std::_Ref_count_base *)*((_QWORD *)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL));
    v8 = (std::_Ref_count_base *)*((_QWORD *)&v18 + 1);
  }
  v9 = (void **)v18;
  std::_Ptr_base<std::wstring>::_Reset0(&v20, v18, (__int64)v8);
  Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481___(
    &v19,
    &v20);
  if ( *((_QWORD *)&v20 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v20 + 1));
  v10 = v19;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v19);
  if ( v11 < 0 )
  {
    v12 = 1183LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)v11);
    goto LABEL_24;
  }
  if ( v9 )
    v13 = *v9;
  else
    v13 = 0LL;
  v14 = WaitForSingleObject(v13, 0x1388u);
  if ( v14 == -1 )
  {
    wil::details::in1diag3::Return_GetLastError(
      retaddr,
      (void *)0x4A4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v15);
  }
  else
  {
    if ( v14 != 258 )
    {
      if ( v14 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        goto LABEL_24;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, a4);
      if ( v11 >= 0 )
        goto LABEL_24;
      v12 = 1211LL;
      goto LABEL_21;
    }
    v17 = _InterlockedExchangeAdd((_DWORD *)&qword_18024CA00 + 1, 1u);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v27,
      L"OsUtils_AsyncOperationTimeout",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v27 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    Src = 3;
    v21[0] = (__int64)L"Bucket";
    v21[1] = 6LL;
    JsonBuilder::AddValue((void **)v28, &v25, 0, (__int64)v29, (char **)v21, 0xF6u, 4u, (char *)&Src);
    *(_QWORD *)v22 = L"Count";
    v23 = 5LL;
    JsonBuilder::AddValue((void **)v28, &v26, 0, (__int64)v29, (char **)v22, 0xF7u, 4u, (char *)&v17);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v27,
      1);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v27);
    wil::details::in1diag3::Return_Win32(
      retaddr,
      (void *)0x4B7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)0x102);
    v8 = (std::_Ref_count_base *)*((_QWORD *)&v18 + 1);
    v10 = v19;
  }
LABEL_24:
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
}
