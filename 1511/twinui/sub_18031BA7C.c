/*
 * XREFs of sub_18031BA7C @ 0x18031BA7C
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180326248 @ 0x180326248 (sub_180326248.c)
 */

__int64 __fastcall sub_18031BA7C(__int64 a1)
{
  __int64 v2; // rax

  *(_DWORD *)(a1 + 1020) = *(_DWORD *)(a1 + 1016);
  v2 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a1 + 1348) = 1;
  (*(void (__fastcall **)(__int64))(v2 + 880))(a1 + 8);
  sub_180326248(*(_QWORD *)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL)) + 344LL);
  return 0LL;
}
