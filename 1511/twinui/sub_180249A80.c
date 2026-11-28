/*
 * XREFs of sub_180249A80 @ 0x180249A80
 * Callers:
 *     sub_180249720 @ 0x180249720 (sub_180249720.c)
 *     sub_18025FE80 @ 0x18025FE80 (sub_18025FE80.c)
 * Callees:
 *     malloc @ 0x18014AB60 (malloc.c)
 */

__int64 __fastcall sub_180249A80(__int64 a1, unsigned int a2)
{
  void *v4; // rcx
  unsigned int v5; // ebx
  void *v6; // rax

  v4 = *(void **)(a1 + 56);
  v5 = 0;
  if ( v4 )
    v6 = realloc(v4, 8LL * a2);
  else
    v6 = malloc(8LL * a2);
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
