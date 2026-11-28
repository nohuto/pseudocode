/*
 * XREFs of _CDisplayDataSingleton::_GetScalingSessionKey_::_1_::dtor$1 @ 0x1800CA088
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800BC710 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

void __fastcall CDisplayDataSingleton::_GetScalingSessionKey_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(_QWORD **)(a2 + 120));
  }
}
