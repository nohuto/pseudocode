/*
 * XREFs of sub_18054B49C @ 0x18054B49C
 * Callers:
 *     sub_180210904 @ 0x180210904 (sub_180210904.c)
 *     sub_180557230 @ 0x180557230 (sub_180557230.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054B49C(__int64 a1, unsigned int a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v3);
  return v3;
}
