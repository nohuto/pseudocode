/*
 * XREFs of sub_18014D3F0 @ 0x18014D3F0
 * Callers:
 *     sub_18014D3D0 @ 0x18014D3D0 (sub_18014D3D0.c)
 *     sub_180158210 @ 0x180158210 (sub_180158210.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014D3F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&VEEventDispatcher_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
