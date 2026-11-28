/*
 * XREFs of sub_180156BA0 @ 0x180156BA0
 * Callers:
 *     sub_180156B80 @ 0x180156B80 (sub_180156B80.c)
 *     sub_180156C20 @ 0x180156C20 (sub_180156C20.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156BA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741C38, v4);
  return v5(a1, a2, a3, a4);
}
