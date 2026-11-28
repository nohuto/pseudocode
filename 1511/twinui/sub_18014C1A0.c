/*
 * XREFs of sub_18014C1A0 @ 0x18014C1A0
 * Callers:
 *     sub_18014C180 @ 0x18014C180 (sub_18014C180.c)
 *     sub_18014C3C0 @ 0x18014C3C0 (sub_18014C3C0.c)
 *     sub_18014C3E0 @ 0x18014C3E0 (sub_18014C3E0.c)
 *     sub_18014C400 @ 0x18014C400 (sub_18014C400.c)
 *     sub_18014C420 @ 0x18014C420 (sub_18014C420.c)
 *     sub_18014C440 @ 0x18014C440 (sub_18014C440.c)
 *     sub_18014C460 @ 0x18014C460 (sub_18014C460.c)
 *     sub_18014C6A0 @ 0x18014C6A0 (sub_18014C6A0.c)
 *     sub_18014C6C0 @ 0x18014C6C0 (sub_18014C6C0.c)
 *     sub_18014C780 @ 0x18014C780 (sub_18014C780.c)
 *     sub_18014C7A0 @ 0x18014C7A0 (sub_18014C7A0.c)
 *     sub_180156380 @ 0x180156380 (sub_180156380.c)
 *     sub_1801563A0 @ 0x1801563A0 (sub_1801563A0.c)
 *     sub_180156440 @ 0x180156440 (sub_180156440.c)
 *     sub_180156460 @ 0x180156460 (sub_180156460.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014C1A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&OLEAUT32_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
