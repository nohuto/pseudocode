/*
 * XREFs of sub_180055090 @ 0x180055090
 * Callers:
 *     sub_180054EB0 @ 0x180054EB0 (sub_180054EB0.c)
 *     sub_180054F88 @ 0x180054F88 (sub_180054F88.c)
 *     sub_1804FD590 @ 0x1804FD590 (sub_1804FD590.c)
 * Callees:
 *     sub_180054FF0 @ 0x180054FF0 (sub_180054FF0.c)
 */

__int64 __fastcall sub_180055090(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 72) )
  {
    if ( *(_BYTE *)(a1 + 73) )
      return sub_180054FF0(a1);
  }
  return result;
}
