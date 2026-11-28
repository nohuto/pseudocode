/*
 * XREFs of sub_1802C79F8 @ 0x1802C79F8
 * Callers:
 *     sub_1802C777C @ 0x1802C777C (sub_1802C777C.c)
 *     sub_1802C7834 @ 0x1802C7834 (sub_1802C7834.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

__int64 __fastcall sub_1802C79F8(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18066E160;
  *(_DWORD *)(a1 + 20) = 4;
  sub_180100CE8();
  return a1;
}
