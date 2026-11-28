/*
 * XREFs of sub_180155430 @ 0x180155430
 * Callers:
 *     sub_180155410 @ 0x180155410 (sub_180155410.c)
 *     sub_1801554B0 @ 0x1801554B0 (sub_1801554B0.c)
 *     sub_1801554D0 @ 0x1801554D0 (sub_1801554D0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180155430(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&SystemEventsBrokerClient_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
