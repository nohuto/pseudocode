/*
 * XREFs of sub_180437C68 @ 0x180437C68
 * Callers:
 *     sub_180430A60 @ 0x180430A60 (sub_180430A60.c)
 *     sub_180432250 @ 0x180432250 (sub_180432250.c)
 * Callees:
 *     sub_18054CCFC @ 0x18054CCFC (sub_18054CCFC.c)
 */

__int64 __fastcall sub_180437C68(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 392) )
    return sub_18054CCFC(a1 + 376);
  return result;
}
