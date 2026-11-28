/*
 * XREFs of sub_180444430 @ 0x180444430
 * Callers:
 *     sub_180444E14 @ 0x180444E14 (sub_180444E14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180444FD0 @ 0x180444FD0 (sub_180444FD0.c)
 */

_QWORD *__fastcall sub_180444430(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rbx

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v4;
  if ( v4 )
  {
    sub_180444FD0(v4, v5, v6, *a2);
    *v7 = &off_18068E0E8;
    v7[1] = off_18068DF80;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
