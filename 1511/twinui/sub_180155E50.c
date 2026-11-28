/*
 * XREFs of sub_180155E50 @ 0x180155E50
 * Callers:
 *     sub_180155E30 @ 0x180155E30 (sub_180155E30.c)
 *     sub_180155ED0 @ 0x180155ED0 (sub_180155ED0.c)
 *     sub_180155EF0 @ 0x180155EF0 (sub_180155EF0.c)
 *     sub_180155F10 @ 0x180155F10 (sub_180155F10.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180155E50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741A78, v4);
  return v5(a1, a2, a3, a4);
}
