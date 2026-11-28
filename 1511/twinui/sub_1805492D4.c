/*
 * XREFs of sub_1805492D4 @ 0x1805492D4
 * Callers:
 *     sub_1801F1F90 @ 0x1801F1F90 (sub_1801F1F90.c)
 *     sub_1802CB010 @ 0x1802CB010 (sub_1802CB010.c)
 *     sub_1802CB224 @ 0x1802CB224 (sub_1802CB224.c)
 *     sub_1802CB360 @ 0x1802CB360 (sub_1802CB360.c)
 *     sub_1802CB50C @ 0x1802CB50C (sub_1802CB50C.c)
 *     sub_1802CB660 @ 0x1802CB660 (sub_1802CB660.c)
 *     sub_1802CB754 @ 0x1802CB754 (sub_1802CB754.c)
 *     sub_1802CB8C0 @ 0x1802CB8C0 (sub_1802CB8C0.c)
 *     sub_1802CBAEC @ 0x1802CBAEC (sub_1802CBAEC.c)
 *     sub_1802CBB64 @ 0x1802CBB64 (sub_1802CBB64.c)
 *     sub_1802CBD58 @ 0x1802CBD58 (sub_1802CBD58.c)
 *     sub_1802CBFD0 @ 0x1802CBFD0 (sub_1802CBFD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805492D4(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 64) )
  {
    result = 2147500037LL;
    if ( *(_DWORD *)(a1 + 44) == 2 )
      return 2147483658LL;
  }
  return result;
}
