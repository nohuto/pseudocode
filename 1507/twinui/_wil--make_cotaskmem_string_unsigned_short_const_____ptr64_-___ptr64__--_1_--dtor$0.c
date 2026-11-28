/*
 * XREFs of _wil::make_cotaskmem_string_unsigned_short_const_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180164A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1PiiSafeShellitemParsingName@@QEAA@XZ @ 0x1800624C4 (--1PiiSafeShellitemParsingName@@QEAA@XZ.c)
 */

void __fastcall wil::make_cotaskmem_string_unsigned_short_const_____ptr64_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    PiiSafeShellitemParsingName::~PiiSafeShellitemParsingName(*(void ***)(a2 + 64));
  }
}
