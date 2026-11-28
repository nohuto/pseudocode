/*
 * XREFs of sub_1801E1DF0 @ 0x1801E1DF0
 * Callers:
 *     sub_1801485A0 @ 0x1801485A0 (sub_1801485A0.c)
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18057DB08 @ 0x18057DB08 (sub_18057DB08.c)
 */

__int64 __fastcall sub_1801E1DF0(__int64 a1)
{
  __int64 result; // rax

  result = sub_18057DB08(*(_QWORD *)(a1 + 328), 20000LL);
  if ( (int)result < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    return sub_1802235B4(*((_QWORD *)RequestContext + 2), 11LL, &unk_1806D5CC8, (unsigned int)result);
  }
  return result;
}
