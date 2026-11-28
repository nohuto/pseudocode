/*
 * XREFs of sub_1803C1230 @ 0x1803C1230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 */

__int64 __fastcall sub_1803C1230(__int64 a1)
{
  __int64 result; // rax

  result = sub_180058198(&stru_18075D7B0, 0x10002u);
  *(_BYTE *)(a1 + 24) = (int)result >= 0;
  return result;
}
