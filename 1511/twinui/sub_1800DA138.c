/*
 * XREFs of sub_1800DA138 @ 0x1800DA138
 * Callers:
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800DA35C @ 0x1800DA35C (sub_1800DA35C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1800DA138(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800DA35C(v4);
    *v5 = off_1805F5668;
    v5[1] = off_1805F55E8;
    v5[5] = *a2;
    v5[6] = a2[1];
    sub_180007414(v5 + 6);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
