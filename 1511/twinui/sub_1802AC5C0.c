/*
 * XREFs of sub_1802AC5C0 @ 0x1802AC5C0
 * Callers:
 *     sub_1802ABC90 @ 0x1802ABC90 (sub_1802ABC90.c)
 *     sub_1802AC150 @ 0x1802AC150 (sub_1802AC150.c)
 *     sub_1802C37C0 @ 0x1802C37C0 (sub_1802C37C0.c)
 *     sub_1802C5220 @ 0x1802C5220 (sub_1802C5220.c)
 * Callees:
 *     malloc @ 0x18014AB60 (malloc.c)
 */

__int64 __fastcall sub_1802AC5C0(__int64 a1, unsigned int a2)
{
  void *v4; // rcx
  unsigned int v5; // ebx
  void *v6; // rax

  v4 = *(void **)(a1 + 80);
  v5 = 0;
  if ( v4 )
    v6 = realloc(v4, 16LL * a2);
  else
    v6 = malloc(16LL * a2);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 80) = v6;
    *(_DWORD *)(a1 + 68) = a2;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
