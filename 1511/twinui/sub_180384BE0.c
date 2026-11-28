/*
 * XREFs of sub_180384BE0 @ 0x180384BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180384BE0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 292);
  if ( (unsigned int)result < 5 )
  {
    *(_DWORD *)(a1 + 4 * result + 204) = a2;
    ++*(_DWORD *)(a1 + 292);
  }
  return result;
}
