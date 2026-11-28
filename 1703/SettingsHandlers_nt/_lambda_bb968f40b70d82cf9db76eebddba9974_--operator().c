/*
 * XREFs of _lambda_bb968f40b70d82cf9db76eebddba9974_::operator() @ 0x1800E53E4
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_79018945e9ca2c75c5c3c1b592ac7477__&___ptr64_::Run @ 0x1800E9620 (wil--details--functor_wrapper_void__lambda_79018945e9ca2c75c5c3c1b592ac7477__-___ptr64_--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1800DCBE4 (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800E0314 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_bb968f40b70d82cf9db76eebddba9974_::operator()(HSTRING a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 *v6; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-10h]

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(a1, &v6, **((_QWORD **)a1 + 2));
  v4 = (__int64)v6;
  if ( v6 )
    v4 = *v6;
  wil::cloud_store::call_load<Windows::Data::LunarCalendar>(*(_QWORD *)a1, a2, v4, **((_DWORD **)a1 + 1));
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a2;
}
