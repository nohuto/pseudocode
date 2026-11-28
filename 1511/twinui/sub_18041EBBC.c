/*
 * XREFs of sub_18041EBBC @ 0x18041EBBC
 * Callers:
 *     sub_18041BBD4 @ 0x18041BBD4 (sub_18041BBD4.c)
 *     sub_18041E37C @ 0x18041E37C (sub_18041E37C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041EBBC(__int64 a1, unsigned int a2)
{
  void *v4; // rcx
  unsigned int v5; // ebx
  void *v6; // rax

  v4 = *(void **)(a1 + 80);
  v5 = 0;
  if ( v4 )
    v6 = realloc(v4, 4LL * a2);
  else
    v6 = malloc(4LL * a2);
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
