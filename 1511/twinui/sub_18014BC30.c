/*
 * XREFs of sub_18014BC30 @ 0x18014BC30
 * Callers:
 *     sub_18014BC10 @ 0x18014BC10 (sub_18014BC10.c)
 *     sub_18014BCB0 @ 0x18014BCB0 (sub_18014BCB0.c)
 *     sub_18014C800 @ 0x18014C800 (sub_18014C800.c)
 *     sub_18014C820 @ 0x18014C820 (sub_18014C820.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014BC30(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741378, v4);
  return v5(a1, a2, a3, a4);
}
