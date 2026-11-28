/*
 * XREFs of sub_1803726A0 @ 0x1803726A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803733D8 @ 0x1803733D8 (sub_1803733D8.c)
 *     sub_180373A18 @ 0x180373A18 (sub_180373A18.c)
 */

__int64 __fastcall sub_1803726A0(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbx
  unsigned int v3; // edi
  int v4; // eax
  _DWORD *v5; // r8
  char v6; // r9

  v2 = *(_DWORD **)(a1 + 112);
  v3 = -2147286780;
  if ( *v2 == 29 && v2[10] == 1897843406 && v2[2] == *(_DWORD *)(a1 + 64) && (v2[3] & 0x40000000) == 0 )
  {
    v4 = sub_180373A18(*(unsigned int *)(a1 + 68), a2, a1);
    if ( v4 == (v6 & 7)
      && !v2[18]
      && !v2[19]
      && v2[20] == v5[54]
      && v2[21] == v5[55]
      && v2[22] == v5[56]
      && v2[23] == v5[57]
      && v2[24] == v5[58]
      && v2[25] == v5[59]
      && v2[26] == v5[60]
      && v2[27] == v5[61] )
    {
      v3 = 0;
      if ( v2[9] != (unsigned int)SHCORE_130(53LL) )
        sub_1803733D8(5LL);
    }
  }
  return v3;
}
