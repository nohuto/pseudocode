/*
 * XREFs of _std::exception_ptr::_Current_exception_::_1_::dtor$0 @ 0x18011DE2C
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception_ptr@std@@QEAA@XZ @ 0x1801114D0 (--1exception_ptr@std@@QEAA@XZ.c)
 */

void __fastcall std::exception_ptr::_Current_exception_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::exception_ptr::~exception_ptr(*(std::exception_ptr **)(a2 + 64));
  }
}
