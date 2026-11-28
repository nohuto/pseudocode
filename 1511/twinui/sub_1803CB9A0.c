/*
 * XREFs of sub_1803CB9A0 @ 0x1803CB9A0
 * Callers:
 *     sub_1803C9E9C @ 0x1803C9E9C (sub_1803C9E9C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CB9A0(int a1, unsigned int a2, __int64 a3)
{
  _DWORD *v3; // r9
  int v4; // r10d
  int v5; // eax

  v3 = &unk_1806C4940;
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  v4 = -2147023728;
  do
  {
    if ( (__int64)v3 >= (__int64)dword_1806C4A30 )
      break;
    if ( *v3 == a1 && (v3[1] & 1) == ((a2 >> 13) & 1) )
    {
      v4 = 0;
      v5 = v3[2];
      *(_QWORD *)a3 = *(_QWORD *)v3;
      *(_DWORD *)(a3 + 8) = v5;
    }
    v3 += 3;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
