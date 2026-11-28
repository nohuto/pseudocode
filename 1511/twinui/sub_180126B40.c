/*
 * XREFs of sub_180126B40 @ 0x180126B40
 * Callers:
 *     sub_180124F40 @ 0x180124F40 (sub_180124F40.c)
 * Callees:
 *     sub_180126B64 @ 0x180126B64 (sub_180126B64.c)
 */

__int64 __fastcall sub_180126B40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return sub_180126B64(a1, *(_QWORD *)(a1 + 24), a2, a3, a4);
}
