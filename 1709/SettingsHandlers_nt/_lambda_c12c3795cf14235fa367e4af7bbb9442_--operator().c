/*
 * XREFs of _lambda_c12c3795cf14235fa367e4af7bbb9442_::operator() @ 0x18002DBE8
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_fc1c78cd26015f47df494afdc678e83b__&___ptr64_::Run @ 0x18002DE60 (wil--details--functor_wrapper_void__lambda_fc1c78cd26015f47df494afdc678e83b__-___ptr64_--Run.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004C0AC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800C86F0 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$s.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800C8B98 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHST.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800C93C0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800C9B28 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800CFA20 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_850582288c0f075ad29f2bb3b211f2da___ @ 0x1801C73DC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8505.c)
 *     _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0 @ 0x1801D17D0 (_lambda_ff8db0bdb59fdf3e5f469d9823c81667_--_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D1ED0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_ @ 0x1801D269C (_lambda_ff8db0bdb59fdf3e5f469d9823c81667_--__lambda_ff8db0bdb59fdf3e5f469d9823c81667_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_c12c3795cf14235fa367e4af7bbb9442_::operator()(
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
  _BYTE v17[144]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v18; // [rsp+128h] [rbp+20h]
  int v19; // [rsp+130h] [rbp+28h]
  _OWORD v20[2]; // [rsp+138h] [rbp+30h] BYREF
  char v21; // [rsp+158h] [rbp+50h]
  _BYTE v22[232]; // [rsp+160h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]
  __int64 v24; // [rsp+258h] [rbp+150h] BYREF

  v14 = -2LL;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 136LL) )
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
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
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
  lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0(v22, v15);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_850582288c0f075ad29f2bb3b211f2da___(
    a2,
    v20);
  lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_(v15);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(&v11);
  return a2;
}
