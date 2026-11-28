/*
 * XREFs of sub_1801565E0 @ 0x1801565E0
 * Callers:
 *     sub_1801565C0 @ 0x1801565C0 (sub_1801565C0.c)
 *     sub_180156660 @ 0x180156660 (sub_180156660.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_1801565E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741B58, v4);
  return v5(a1, a2, a3, a4);
}
