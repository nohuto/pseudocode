/*
 * XREFs of _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::operator() @ 0x1800E51DC
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_5ccc4e50b7f92689249b2a059d489016__&___ptr64_::Run @ 0x1800E95F0 (wil--details--functor_wrapper_void__lambda_5ccc4e50b7f92689249b2a059d489016__-___ptr64_--Run.c)
 * Callees:
 *     ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1800DCD64 (--$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_result@1@AEB.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800E3114 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil::cloud_store_save_result *__fastcall lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::operator()(
        __int64 a1,
        wil::cloud_store_save_result *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  char v8; // [rsp+50h] [rbp+8h] BYREF

  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v8);
  v4 = *(__int64 **)(a1 + 40);
  v5 = 0LL;
  if ( v4 )
    v5 = *v4;
  wil::cloud_store::call_save<Windows::Data::LunarCalendar>(
    a1,
    a2,
    a1 + 56,
    v5,
    *(_QWORD *)(a1 + 88),
    *(_DWORD *)(a1 + 96));
  RoUninitialize(v6);
  return a2;
}
