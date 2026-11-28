/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1803CCB40
 * Callers:
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7770eaa4db02282d7c20dd61c9e4e141__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$2 @ 0x1803C3C58 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1803C3C58.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@PEAX@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEBVexception_ptr@0@$$QEAPEAX@Z @ 0x1803BB29C (--$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@PEAX@std@@YA-AV-$sh.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  char v6; // bl
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = *((_QWORD *)this + 19);
  v3 = std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr const &,void *>(&v8, a2, &v10);
  v4 = *(_QWORD *)this;
  LOBYTE(v5) = 1;
  LOBYTE(v4) = 1;
  v6 = (*(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)this + 8LL))(
         this,
         v4,
         v5,
         0LL,
         v3);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return v6;
}
