/*
 * XREFs of sub_18021A540 @ 0x18021A540
 * Callers:
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_180220894 @ 0x180220894 (sub_180220894.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_18021A540(__int64 a1)
{
  HWND v2; // rax
  HWND v3; // rax

  v2 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1);
  ShowWindow(v2, 0);
  v3 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1);
  return DestroyWindow(v3);
}
