/*
 * XREFs of sub_18014DE80 @ 0x18014DE80
 * Callers:
 *     sub_18014DE60 @ 0x18014DE60 (sub_18014DE60.c)
 *     sub_18014DF00 @ 0x18014DF00 (sub_18014DF00.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014DE80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&XmlLite_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
