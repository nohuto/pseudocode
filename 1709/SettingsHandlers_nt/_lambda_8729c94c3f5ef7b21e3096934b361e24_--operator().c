/*
 * XREFs of _lambda_8729c94c3f5ef7b21e3096934b361e24_::operator() @ 0x18002DA44
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_f7dc60670f137e311b2b0a2dbc7c6d9d__&___ptr64_::Run @ 0x18002DE20 (wil--details--functor_wrapper_void__lambda_f7dc60670f137e311b2b0a2dbc7c6d9d__-___ptr64_--Run.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004C0AC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800C86F0 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$s.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800C8B98 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHST.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800C93C0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800C9B28 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800CFA20 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_d5c61f338ed90b8f1c81a470ba1e7c85___ @ 0x1801C7560 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_d5c6.c)
 *     _lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180__0 @ 0x1801D1558 (_lambda_25fc02f9e51eca44b8c5de7908ce5180_--_lambda_25fc02f9e51eca44b8c5de7908ce5180__0.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D203C (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _lambda_25fc02f9e51eca44b8c5de7908ce5180_::__lambda_25fc02f9e51eca44b8c5de7908ce5180_ @ 0x1801D25BC (_lambda_25fc02f9e51eca44b8c5de7908ce5180_--__lambda_25fc02f9e51eca44b8c5de7908ce5180_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_8729c94c3f5ef7b21e3096934b361e24_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *cloud_store; // rax
  int v7; // eax
  int *v8; // rbx
  __int64 v9; // r11
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+38h] [rbp-D0h]
  __int128 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+58h] [rbp-B0h]
  _BYTE v15[40]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v16[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v17[40]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-48h]
  int v19; // [rsp+C8h] [rbp-40h]
  _OWORD v20[2]; // [rsp+D0h] [rbp-38h] BYREF
  char v21; // [rsp+F0h] [rbp-18h]
  _BYTE v22[128]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]
  __int64 v24; // [rsp+188h] [rbp+80h] BYREF

  v14 = -2LL;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 32LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x348,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
    retaddr,
    &v11,
    **(_QWORD **)(a1 + 48));
  v24 = **(_QWORD **)(a1 + 64);
  if ( !v24 )
  {
    cloud_store = (_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(PSRWLOCK *)a1);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*cloud_store + 120LL))(*cloud_store, &v24);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        845LL,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  v8 = *(int **)(a1 + 56);
  wil::cloud_store::cloud_store(v15, a1);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>>(
    v16,
    &v11);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    v17,
    v9);
  v18 = v24;
  v19 = *v8;
  *(_QWORD *)&v12 = retaddr;
  *((_QWORD *)&v12 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v13 = "SaveAsync";
  WORD4(v13) = 847;
  v20[0] = v12;
  v20[1] = v13;
  v21 = 0;
  lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180__0(v22, v15);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_d5c61f338ed90b8f1c81a470ba1e7c85___(
    a2,
    v20);
  lambda_25fc02f9e51eca44b8c5de7908ce5180_::__lambda_25fc02f9e51eca44b8c5de7908ce5180_(v15);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(&v11);
  return a2;
}
