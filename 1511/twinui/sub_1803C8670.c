/*
 * XREFs of sub_1803C8670 @ 0x1803C8670
 * Callers:
 *     sub_1803C9DD0 @ 0x1803C9DD0 (sub_1803C9DD0.c)
 *     sub_1803CAA5C @ 0x1803CAA5C (sub_1803CAA5C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C8670(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
