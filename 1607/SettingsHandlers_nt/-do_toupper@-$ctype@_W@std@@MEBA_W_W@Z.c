/*
 * XREFs of ?do_toupper@?$ctype@_W@std@@MEBA_W_W@Z @ 0x180034F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t __fastcall std::ctype<wchar_t>::do_toupper(__int64 a1, wchar_t a2)
{
  return Towupper(a2, (const _Ctypevec *)(a1 + 16));
}
