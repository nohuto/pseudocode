/*
 * XREFs of sub_180348E20 @ 0x180348E20
 * Callers:
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 */

__int64 __fastcall sub_180348E20(__int64 a1, __int64 a2, int **a3)
{
  int *v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  _DWORD *v6; // rcx
  _QWORD *v7; // rcx

  v3 = *a3;
  v4 = 0LL;
  v5 = **a3;
  if ( (v5 & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v5 & 0x10000000) != 0 )
        v6 = (_DWORD *)*((_QWORD *)v3 + 1);
      else
        v6 = v3 + 2;
      v7 = *(_QWORD **)&v6[2 * v4];
      if ( v7 )
        sub_1803246E4(v7, 1);
      v5 = *v3;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < (*v3 & 0xFFFFFFFu) );
  }
  sub_1802D5774((__int64)v3);
  sub_1800566C0(v3);
  return 1LL;
}
