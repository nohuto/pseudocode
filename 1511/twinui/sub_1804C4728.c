/*
 * XREFs of sub_1804C4728 @ 0x1804C4728
 * Callers:
 *     sub_1804C4A30 @ 0x1804C4A30 (sub_1804C4A30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

__int64 __fastcall sub_1804C4728(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &off_1806988B0;
  *(_QWORD *)(a1 + 8) = off_180698818;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v3);
  qword_180760C08 = 0LL;
  sub_18014542C(&v3);
  sub_180008184((__int64 *)(a1 + 96));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 48));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
