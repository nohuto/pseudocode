/*
 * XREFs of sub_18014DC40 @ 0x18014DC40
 * Callers:
 *     sub_18014DC20 @ 0x18014DC20 (sub_18014DC20.c)
 *     sub_18014DCC0 @ 0x18014DCC0 (sub_18014DCC0.c)
 *     sub_18014DCE0 @ 0x18014DCE0 (sub_18014DCE0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014DC40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_1807416D8, v4);
  return v5(a1, a2, a3, a4);
}
