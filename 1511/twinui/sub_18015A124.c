/*
 * XREFs of sub_18015A124 @ 0x18015A124
 * Callers:
 *     sub_1805639B4 @ 0x1805639B4 (sub_1805639B4.c)
 *     sub_1805639C0 @ 0x1805639C0 (sub_1805639C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015A124(_DWORD *a1, _DWORD *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = a2[1];
  if ( a1[1] == v2 )
  {
    if ( *a1 == *a2 )
      return 0LL;
    else
      return *a1 < *a2 ? -1 : 1;
  }
  else
  {
    result = 1LL;
    if ( a1[1] < v2 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
