/*
 * XREFs of ?IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ @ 0x180380F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x180381D0C (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CLinguisticAlternativeGenerator::IsImeCompatible(CLinguisticAlternativeGenerator *this)
{
  CLinguisticAlternativeGenerator::_EnsureCompatible(this);
  return *((_DWORD *)this + 28) == 1;
}
