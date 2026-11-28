/*
 * XREFs of sub_18041EA84 @ 0x18041EA84
 * Callers:
 *     sub_18041B2F0 @ 0x18041B2F0 (sub_18041B2F0.c)
 *     sub_18041B8A4 @ 0x18041B8A4 (sub_18041B8A4.c)
 *     sub_18041DD50 @ 0x18041DD50 (sub_18041DD50.c)
 *     sub_18041E090 @ 0x18041E090 (sub_18041E090.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041EA84(__int64 a1, unsigned int a2)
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
