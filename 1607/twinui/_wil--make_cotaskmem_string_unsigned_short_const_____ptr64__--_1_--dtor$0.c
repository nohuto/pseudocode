/*
 * XREFs of _wil::make_cotaskmem_string_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x1802FB62A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x180270F48 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 */

void __fastcall wil::make_cotaskmem_string_unsigned_short_const_____ptr64__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(*(void ***)(a2 + 64));
  }
}
