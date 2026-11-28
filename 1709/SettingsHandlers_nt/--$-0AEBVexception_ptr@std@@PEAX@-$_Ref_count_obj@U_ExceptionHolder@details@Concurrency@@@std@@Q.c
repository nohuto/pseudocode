/*
 * XREFs of ??$?0AEBVexception_ptr@std@@PEAX@?$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@AEBVexception_ptr@1@$$QEAPEAX@Z @ 0x1800C59E0
 * Callers:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1800CD5D8 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::_Ref_count_obj<Concurrency::details::_ExceptionHolder>(
        __int64 a1,
        const void *a2,
        __int64 *a3)
{
  __int64 v4; // rsi
  __int64 v5; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::`vftable';
  v4 = a1 + 16;
  if ( a1 != -16 )
  {
    v5 = *a3;
    _InterlockedExchange((volatile __int32 *)v4, 0);
    __ExceptionPtrCopy((void *)(a1 + 24), a2);
    *(_QWORD *)(v4 + 24) = v5;
  }
  return a1;
}
