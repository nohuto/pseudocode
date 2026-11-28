/*
 * XREFs of sub_1804BAB84 @ 0x1804BAB84
 * Callers:
 *     sub_1804BAD60 @ 0x1804BAD60 (sub_1804BAD60.c)
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 *     sub_1804D66E0 @ 0x1804D66E0 (sub_1804D66E0.c)
 *     sub_1804D77D4 @ 0x1804D77D4 (sub_1804D77D4.c)
 * Callees:
 *     sub_1802B4710 @ 0x1802B4710 (sub_1802B4710.c)
 */

char *__fastcall sub_1804BAB84(__int64 a1)
{
  sub_1802B4710(
    byte_180762208,
    40LL,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    *(_DWORD *)a1,
    *(unsigned __int16 *)(a1 + 4),
    *(unsigned __int16 *)(a1 + 6),
    *(unsigned __int8 *)(a1 + 8),
    *(unsigned __int8 *)(a1 + 9),
    *(unsigned __int8 *)(a1 + 10),
    *(unsigned __int8 *)(a1 + 11),
    *(unsigned __int8 *)(a1 + 12),
    *(unsigned __int8 *)(a1 + 13),
    *(unsigned __int8 *)(a1 + 14),
    *(unsigned __int8 *)(a1 + 15));
  return byte_180762208;
}
