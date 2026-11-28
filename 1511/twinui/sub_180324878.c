/*
 * XREFs of sub_180324878 @ 0x180324878
 * Callers:
 *     sub_1803253F0 @ 0x1803253F0 (sub_1803253F0.c)
 *     sub_1803498A8 @ 0x1803498A8 (sub_1803498A8.c)
 * Callees:
 *     sub_1803245FC @ 0x1803245FC (sub_1803245FC.c)
 */

BOOL __fastcall sub_180324878(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi

  if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
    v2 = (_QWORD *)a1[1];
  else
    v2 = a1 + 1;
  v3 = 0LL;
  if ( (*(_DWORD *)a1 & 0xFFFFFFF) != 0 )
  {
    do
    {
      sub_1803245FC((_QWORD *)v2[v3]);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < (*(_DWORD *)a1 & 0xFFFFFFFu) );
  }
  return sub_18030C7A0(a1);
}
