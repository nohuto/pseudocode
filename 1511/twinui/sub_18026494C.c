/*
 * XREFs of sub_18026494C @ 0x18026494C
 * Callers:
 *     sub_180263C40 @ 0x180263C40 (sub_180263C40.c)
 *     sub_1802644B0 @ 0x1802644B0 (sub_1802644B0.c)
 *     sub_1802705F0 @ 0x1802705F0 (sub_1802705F0.c)
 * Callees:
 *     malloc @ 0x18014AB60 (malloc.c)
 */

__int64 __fastcall sub_18026494C(__int64 a1, unsigned int a2)
{
  void *v4; // rcx
  unsigned int v5; // ebx
  void *v6; // rax

  v4 = *(void **)(a1 + 88);
  v5 = 0;
  if ( v4 )
    v6 = realloc(v4, 16LL * a2);
  else
    v6 = malloc(16LL * a2);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 88) = v6;
    *(_DWORD *)(a1 + 76) = a2;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
