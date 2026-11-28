/*
 * XREFs of _lambda_80aee7df850324891a832e0b782afb17_::operator() @ 0x1800E5250
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_7c3721bafe0b8dc82a8186bf8f4d0f4d__&___ptr64_::Run @ 0x1800E9660 (wil--details--functor_wrapper_void__lambda_7c3721bafe0b8dc82a8186bf8f4d0f4d__-___ptr64_--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005487C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800D6430 (wil--cloud_store--CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800E0314 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$s.c)
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800E1C38 (--0-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800E2CFC (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_ @ 0x1800E3384 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800EF60C (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall lambda_80aee7df850324891a832e0b782afb17_::operator()(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *cloud_store; // rax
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
  _BYTE v19[32]; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+C0h] [rbp+2Fh]
  int v21; // [rsp+C8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int64 v23; // [rsp+F8h] [rbp+67h] BYREF
  _QWORD *v24; // [rsp+100h] [rbp+6Fh]

  v24 = a2;
  v17 = -2LL;
  if ( !*(_BYTE *)(a1[5] + 24) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 753LL, (__int64)"internal\\sdk\\inc\\wil\\clouddata.h", a4);
    __debugbreak();
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
    (HSTRING)retaddr,
    &v12,
    *(_QWORD *)a1[6]);
  cloud_store = (_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*a1);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*cloud_store + 96LL))(*cloud_store, &v23);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      756LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = (int *)a1[7];
  wil::cloud_store::cloud_store(v18, a1);
  v18[6] = (__int64)v13;
  v13 = 0LL;
  v18[5] = v12;
  v12 = 0LL;
  wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>((__int64)v19, v9);
  v20 = v23;
  v21 = *v8;
  *(_QWORD *)&v14 = retaddr;
  *((_QWORD *)&v14 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  v15 = "SaveAsync";
  v16 = 757;
  wil::cloud_store::CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___(a2, &v14, v10, (__int64)v18);
  lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::__lambda_19f67257f2da6a5eff6c3528e1a2b1d7_(v18);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a2;
}
