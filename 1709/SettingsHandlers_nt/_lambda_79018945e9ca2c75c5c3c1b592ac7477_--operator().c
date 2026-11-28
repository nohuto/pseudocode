/*
 * XREFs of _lambda_79018945e9ca2c75c5c3c1b592ac7477_::operator() @ 0x1800CA380
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_79018945e9ca2c75c5c3c1b592ac7477__&___ptr64_::Run @ 0x1800CC640 (wil--details--functor_wrapper_void__lambda_79018945e9ca2c75c5c3c1b592ac7477__-___ptr64_--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1800C773C (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800C86F0 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$s.c)
 *     ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA1AC (--4-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_79018945e9ca2c75c5c3c1b592ac7477_::operator()(HSTRING a1)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  __int64 *v5; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-38h]
  _BYTE v7[8]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8[5]; // [rsp+40h] [rbp-28h] BYREF

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(a1, &v5, **((_QWORD **)a1 + 2));
  if ( v5 )
    v2 = *v5;
  else
    v2 = 0LL;
  v3 = wil::cloud_store::call_load<Windows::Data::LunarCalendar>(*(_QWORD *)a1, (__int64)v7, v2, **((_DWORD **)a1 + 1));
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::operator=(*((_QWORD *)a1 + 3), v3);
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v8);
}
