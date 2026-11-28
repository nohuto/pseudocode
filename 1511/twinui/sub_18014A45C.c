/*
 * XREFs of sub_18014A45C @ 0x18014A45C
 * Callers:
 *     sub_18005FF10 @ 0x18005FF10 (sub_18005FF10.c)
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_1800C04F0 @ 0x1800C04F0 (sub_1800C04F0.c)
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800ED230 @ 0x1800ED230 (sub_1800ED230.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 */

__int64 __fastcall sub_18014A45C(__int64 a1)
{
  __int64 result; // rax

  result = sub_180136840((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
