/*
 * XREFs of sub_18014C8C0 @ 0x18014C8C0
 * Callers:
 *     sub_18014C8A0 @ 0x18014C8A0 (sub_18014C8A0.c)
 *     sub_18014C940 @ 0x18014C940 (sub_18014C940.c)
 *     sub_18014C960 @ 0x18014C960 (sub_18014C960.c)
 *     sub_18014C980 @ 0x18014C980 (sub_18014C980.c)
 *     sub_18014C9A0 @ 0x18014C9A0 (sub_18014C9A0.c)
 *     sub_18014C9C0 @ 0x18014C9C0 (sub_18014C9C0.c)
 *     sub_18014C9E0 @ 0x18014C9E0 (sub_18014C9E0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014C8C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&bcrypt_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
