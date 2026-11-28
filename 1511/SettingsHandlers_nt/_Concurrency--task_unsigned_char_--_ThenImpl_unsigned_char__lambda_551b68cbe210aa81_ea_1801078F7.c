/*
 * XREFs of _Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_551b68cbe210aa81e3cebe54c7acd985____::_1_::dtor$1 @ 0x1801078F7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800BC710 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_551b68cbe210aa81e3cebe54c7acd985____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(_QWORD **)(a2 + 72));
  }
}
