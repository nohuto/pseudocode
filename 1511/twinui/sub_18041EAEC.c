/*
 * XREFs of sub_18041EAEC @ 0x18041EAEC
 * Callers:
 *     sub_18041B4B4 @ 0x18041B4B4 (sub_18041B4B4.c)
 *     sub_18041DEF0 @ 0x18041DEF0 (sub_18041DEF0.c)
 *     sub_180501370 @ 0x180501370 (sub_180501370.c)
 *     sub_180501A00 @ 0x180501A00 (sub_180501A00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041EAEC(__int64 a1, unsigned int a2)
{
  void *v4; // rcx
  unsigned int v5; // ebx
  void *v6; // rax

  v4 = *(void **)(a1 + 80);
  v5 = 0;
  if ( v4 )
    v6 = realloc(v4, 8LL * a2);
  else
    v6 = malloc(8LL * a2);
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
