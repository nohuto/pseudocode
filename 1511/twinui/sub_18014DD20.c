/*
 * XREFs of sub_18014DD20 @ 0x18014DD20
 * Callers:
 *     sub_18014DD00 @ 0x18014DD00 (sub_18014DD00.c)
 *     sub_18014DDA0 @ 0x18014DDA0 (sub_18014DDA0.c)
 *     sub_1801582C0 @ 0x1801582C0 (sub_1801582C0.c)
 *     sub_1801582E0 @ 0x1801582E0 (sub_1801582E0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014DD20(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_1807416F8, v4);
  return v5(a1, a2, a3, a4);
}
