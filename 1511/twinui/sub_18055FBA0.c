/*
 * XREFs of sub_18055FBA0 @ 0x18055FBA0
 * Callers:
 *     sub_180170370 @ 0x180170370 (sub_180170370.c)
 *     sub_180170380 @ 0x180170380 (sub_180170380.c)
 *     sub_180566FA0 @ 0x180566FA0 (sub_180566FA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055FBA0(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[6];
  if ( (int)result <= 0 )
  {
    operator delete(a1);
    return 0LL;
  }
  return result;
}
