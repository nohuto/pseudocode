/*
 * XREFs of _Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_2af8852b6d1d5111bded634e78971745____::_1_::dtor$1 @ 0x180107A65
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800BC710 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_2af8852b6d1d5111bded634e78971745____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(_QWORD **)(a2 + 72));
  }
}
