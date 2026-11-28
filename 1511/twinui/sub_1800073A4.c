/*
 * XREFs of sub_1800073A4 @ 0x1800073A4
 * Callers:
 *     sub_180006F50 @ 0x180006F50 (sub_180006F50.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1800073A4(__int64 a1)
{
  __int64 result; // rax

  result = sub_1800CA7D0(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
