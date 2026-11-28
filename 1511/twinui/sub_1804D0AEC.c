/*
 * XREFs of sub_1804D0AEC @ 0x1804D0AEC
 * Callers:
 *     sub_1804D0620 @ 0x1804D0620 (sub_1804D0620.c)
 * Callees:
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804D02C4 @ 0x1804D02C4 (sub_1804D02C4.c)
 *     sub_1804D0A80 @ 0x1804D0A80 (sub_1804D0A80.c)
 */

int __fastcall sub_1804D0AEC(__int64 a1, const wchar_t *a2)
{
  int result; // eax
  unsigned __int64 v5; // rdi

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x23u, (__int64)&stru_1806D2718, a2);
  }
  result = sub_1804D02C4(a1, (const WCHAR *)a2);
  v5 = result;
  if ( result == -1 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 2u )
    {
      return sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x26u, (__int64)&stru_1806D2718);
    }
  }
  else
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x24u, (__int64)&stru_1806D2718, result);
    }
    result = sub_1804D0A80((_QWORD *)(a1 + 136), v5);
    if ( *(_QWORD *)(a1 + 176) )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x25u, (__int64)&stru_1806D2718);
      }
      return PostMessageW(*(HWND *)(a1 + 176), 0x43Eu, 0LL, 0LL);
    }
  }
  return result;
}
