/*
 * XREFs of _??_::_wil::make_cotaskmem_string_std::nullptr_t_int__::_1_::dtor$0 @ 0x1802D3A31
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1802A67F8 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 */

void __fastcall ___::_wil::make_cotaskmem_string_std::nullptr_t_int__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(*(void ***)(a2 + 64));
  }
}
