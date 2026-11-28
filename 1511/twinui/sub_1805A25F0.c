/*
 * XREFs of sub_1805A25F0 @ 0x1805A25F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A25F0(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  unsigned int *v4; // rax
  unsigned int v5; // edx

  v2 = 0;
  if ( *(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  v4 = *(unsigned int **)(a1 + 16);
  if ( v4 )
    v2 = *v4;
  v5 = *(_DWORD *)(a1 + 24) + a2;
  if ( v5 >= v2 )
    return 1LL;
  *(_DWORD *)(a1 + 24) = v5;
  return 0LL;
}
