/*
 * XREFs of sub_180386044 @ 0x180386044
 * Callers:
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 * Callees:
 *     sub_180385830 @ 0x180385830 (sub_180385830.c)
 */

__int64 __fastcall sub_180386044(__int64 a1, _QWORD *a2)
{
  char v2; // al
  unsigned int v3; // r8d
  void *v4; // rdx

  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 336) )
  {
    v2 = *(_BYTE *)(a1 + 352);
    v4 = &unk_1806BD880;
    v3 = 2;
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 352);
    if ( (unsigned int)(*(_DWORD *)(a1 + 340) - 4) <= 1 )
    {
      v3 = 9;
      v4 = &unk_1806BD690;
    }
    else
    {
      v3 = 8;
      v4 = &unk_1806BD750;
    }
  }
  return sub_180385830(a1, (__int64)v4, v3, v2 == 0 ? 8 : 0, a2);
}
