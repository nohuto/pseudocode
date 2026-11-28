/*
 * XREFs of _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_ @ 0x1800E0934
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800DA6B0 (wil--cloud_store--RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1800ECD40 (std--_Func_impl_std--_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std_ea_1800ECD40.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800E2CFC (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r11
  __int64 *v4; // r8
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  wil::cloud_store::cloud_store(a1, a2);
  v4 = (__int64 *)(a1 + 40);
  v5 = (__int64 *)(v3 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 40 != v3 + 40 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(v3 + 48);
    *(_QWORD *)(v3 + 48) = 0LL;
    v6 = *v4;
    *v4 = *v5;
    *v5 = v6;
  }
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(v3 + 56);
  v7 = *(_QWORD *)(v3 + 64);
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_QWORD *)(a1 + 64) = v7;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(v3 + 72);
  *(_BYTE *)(a1 + 80) = *(_BYTE *)(v3 + 80);
  *(_BYTE *)(a1 + 81) = *(_BYTE *)(v3 + 81);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v3 + 88);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(v3 + 96);
  return a1;
}
