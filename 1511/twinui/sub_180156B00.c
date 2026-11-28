/*
 * XREFs of sub_180156B00 @ 0x180156B00
 * Callers:
 *     sub_180156AE0 @ 0x180156AE0 (sub_180156AE0.c)
 *     sub_1801586A0 @ 0x1801586A0 (sub_1801586A0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156B00(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741C18, v4);
  return v5(a1, a2, a3, a4);
}
