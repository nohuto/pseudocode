/*
 * XREFs of sub_18041EB54 @ 0x18041EB54
 * Callers:
 *     sub_18041BA68 @ 0x18041BA68 (sub_18041BA68.c)
 *     sub_18041E230 @ 0x18041E230 (sub_18041E230.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041EB54(__int64 a1, unsigned int a2)
{
  void *v4; // rcx
  unsigned int v5; // ebx
  void *v6; // rax

  v4 = *(void **)(a1 + 56);
  v5 = 0;
  if ( v4 )
    v6 = realloc(v4, 4LL * a2);
  else
    v6 = malloc(4LL * a2);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 56) = v6;
    *(_DWORD *)(a1 + 44) = a2;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
