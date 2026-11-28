/*
 * XREFs of wil::details::functor_wrapper_void__lambda_a39b3ec0e7e4303e3de88050cca6f2e1__&___ptr64_::Run @ 0x1800CC660
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1800C78AC (--$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_result@1@AEB.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800C95A4 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_a39b3ec0e7e4303e3de88050cca6f2e1______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v7);
  v2 = *(__int64 **)(v1 + 40);
  v3 = 0LL;
  if ( v2 )
    v3 = *v2;
  wil::cloud_store::call_save<Windows::Data::LunarCalendar>(
    v1,
    (wil::cloud_store_save_result *)&v8,
    v1 + 56,
    v3,
    *(_QWORD *)(v1 + 88),
    *(_DWORD *)(v1 + 96));
  RoUninitialize(v5, v4);
  **(_QWORD **)(v1 + 104) = v8;
  return 0LL;
}
