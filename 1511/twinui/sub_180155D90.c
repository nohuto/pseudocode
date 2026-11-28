/*
 * XREFs of sub_180155D90 @ 0x180155D90
 * Callers:
 *     sub_180155D70 @ 0x180155D70 (sub_180155D70.c)
 *     sub_180155E10 @ 0x180155E10 (sub_180155E10.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180155D90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&NotificationController_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
