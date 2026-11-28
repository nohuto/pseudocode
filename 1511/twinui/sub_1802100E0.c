/*
 * XREFs of sub_1802100E0 @ 0x1802100E0
 * Callers:
 *     sub_18020E5E0 @ 0x18020E5E0 (sub_18020E5E0.c)
 *     sub_18020FD10 @ 0x18020FD10 (sub_18020FD10.c)
 *     sub_18041B678 @ 0x18041B678 (sub_18041B678.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802100E0(__int64 a1, unsigned int a2)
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
