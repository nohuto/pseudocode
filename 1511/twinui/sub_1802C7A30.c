/*
 * XREFs of sub_1802C7A30 @ 0x1802C7A30
 * Callers:
 *     sub_1802C7AB0 @ 0x1802C7AB0 (sub_1802C7AB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 (__fastcall **__fastcall sub_1802C7A30(__int64 a1))()
{
  *(_QWORD *)a1 = off_18066E220;
  *(_QWORD *)(a1 + 16) = &off_18066E1E0;
  *(_QWORD *)(a1 + 24) = off_18066E1B8;
  sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1801178B4((_QWORD *)a1);
}
