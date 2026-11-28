/*
 * XREFs of ?GetQueryImeCompositionLength@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x18037FF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetQueryImeCompositionLength(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  __int64 result; // rax

  result = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
    *a2 = *((_DWORD *)this + 11);
  return result;
}
