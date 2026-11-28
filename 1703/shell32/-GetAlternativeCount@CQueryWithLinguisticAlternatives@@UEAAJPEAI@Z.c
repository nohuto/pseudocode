/*
 * XREFs of ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x18037FEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x180380E84 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetAlternativeCount(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  unsigned int v4; // ebx

  v4 = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    *a2 = 0;
    if ( *((_DWORD *)this + 12) )
    {
      CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
      *a2 = *((_DWORD *)this + 14);
    }
  }
  return v4;
}
