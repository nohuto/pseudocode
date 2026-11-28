/*
 * XREFs of sub_1805C7794 @ 0x1805C7794
 * Callers:
 *     sub_1805C69B0 @ 0x1805C69B0 (sub_1805C69B0.c)
 * Callees:
 *     sub_1805C6FA0 @ 0x1805C6FA0 (sub_1805C6FA0.c)
 */

__int64 __fastcall sub_1805C7794(__int64 a1)
{
  int v1; // edx
  _DWORD *v2; // rbx
  unsigned __int64 v3; // rdi

  v1 = 0;
  v2 = (_DWORD *)(a1 + 88);
  v3 = 0LL;
  do
  {
    if ( v3 >= 3 )
      break;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 16LL) )
      v1 = sub_1805C6FA0(v2, *(void **)(a1 + 72), *(_BYTE *)(a1 + 164), (_BYTE *)(a1 + 164));
    ++v3;
    v2 += 6;
  }
  while ( v1 >= 0 );
  return (unsigned int)v1;
}
