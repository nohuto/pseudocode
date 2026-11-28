/*
 * XREFs of _lambda_a950a646e6ae66d146d16d80a6cd7383_::operator() @ 0x180215B10
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_869d6d5c7b1575a1824fd7de489615ce__&___ptr64_::Run @ 0x180218EE0 (wil--details--functor_wrapper_void__lambda_869d6d5c7b1575a1824fd7de489615ce__-___ptr64_--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005487C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800E0314 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$s.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800E2CFC (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800EF60C (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___ @ 0x1801F6408 (wil--cloud_store--CreateTaskWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1802138A4 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _lambda_c30d14f39c21b1a51818b24fa32dbde8_::__lambda_c30d14f39c21b1a51818b24fa32dbde8_ @ 0x180213EE8 (_lambda_c30d14f39c21b1a51818b24fa32dbde8_--__lambda_c30d14f39c21b1a51818b24fa32dbde8_.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall lambda_a950a646e6ae66d146d16d80a6cd7383_::operator()(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  RTL_SRWLOCK *cloud_store; // rax
  int v7; // eax
  int *v8; // rbx
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-61h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-59h]
  __int128 v14; // [rsp+40h] [rbp-51h] BYREF
  const char *v15; // [rsp+50h] [rbp-41h]
  __int16 v16; // [rsp+58h] [rbp-39h]
  __int64 v17; // [rsp+60h] [rbp-31h]
  __int64 v18[7]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v19[40]; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+C8h] [rbp+37h]
  int v21; // [rsp+D0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int64 v23; // [rsp+F8h] [rbp+67h] BYREF
  __int64 *v24; // [rsp+100h] [rbp+6Fh]

  v24 = a2;
  v17 = -2LL;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 32LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 753LL, (__int64)"internal\\sdk\\inc\\wil\\clouddata.h", a4);
    __debugbreak();
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
    (HSTRING)retaddr,
    &v12,
    **(_QWORD **)(a1 + 48));
  cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(RTL_SRWLOCK **)a1);
  v7 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)cloud_store->Ptr + 96LL))(cloud_store->Ptr, &v23);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      756LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = *(int **)(a1 + 56);
  wil::cloud_store::cloud_store(v18, (__int64 *)a1);
  v18[6] = (__int64)v13;
  v13 = 0LL;
  v18[5] = v12;
  v12 = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    (__int64)v19,
    v9);
  v20 = v23;
  v21 = *v8;
  *(_QWORD *)&v14 = retaddr;
  *((_QWORD *)&v14 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  v15 = "SaveAsync";
  v16 = 757;
  wil::cloud_store::CreateTaskWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___(a2, &v14, v10, (__int64)v18);
  lambda_c30d14f39c21b1a51818b24fa32dbde8_::__lambda_c30d14f39c21b1a51818b24fa32dbde8_((__int64)v18);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a2;
}
