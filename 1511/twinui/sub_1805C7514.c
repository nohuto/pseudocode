/*
 * XREFs of sub_1805C7514 @ 0x1805C7514
 * Callers:
 *     sub_1805C6B80 @ 0x1805C6B80 (sub_1805C6B80.c)
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 *     sub_1805C7DD8 @ 0x1805C7DD8 (sub_1805C7DD8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C7514(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8

  v2 = 0LL;
  v3 = a1 + 88;
  do
  {
    v4 = *a2 - **(_QWORD **)v3;
    if ( *a2 == **(_QWORD **)v3 )
      v4 = a2[1] - *(_QWORD *)(*(_QWORD *)v3 + 8LL);
    if ( !v4 )
      break;
    ++v2;
    v3 += 24LL;
  }
  while ( v2 < 3 );
  return a1 + 8 * (3 * v2 + 11);
}
