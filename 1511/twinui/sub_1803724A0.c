/*
 * XREFs of sub_1803724A0 @ 0x1803724A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803733D8 @ 0x1803733D8 (sub_1803733D8.c)
 *     sub_180373A18 @ 0x180373A18 (sub_180373A18.c)
 */

__int64 __fastcall sub_1803724A0(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // r9

  v3 = *(_DWORD **)(a1 + 112);
  v4 = -2147286780;
  if ( *v3 == 10
    && v3[10] == 1897843406
    && v3[2] == *(_DWORD *)(a1 + 64)
    && (unsigned int)sub_180373A18(*(unsigned int *)(a1 + 68), a2, a3) == (v3[3] & 7)
    && v3[12] == *(_DWORD *)(v5 + 200)
    && v3[13] == *(_DWORD *)(v5 + 204) )
  {
    v4 = 0;
    if ( v3[9] != (unsigned int)SHCORE_130(53LL) )
      sub_1803733D8(5LL);
  }
  return v4;
}
