/*
 * XREFs of sub_18032A424 @ 0x18032A424
 * Callers:
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 * Callees:
 *     sub_18032B664 @ 0x18032B664 (sub_18032B664.c)
 */

__int64 __fastcall sub_18032A424(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 212) )
  {
    LOBYTE(a2) = 1;
    return sub_18032B664(a1, a2);
  }
  return result;
}
