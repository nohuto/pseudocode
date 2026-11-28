/*
 * XREFs of sub_18043E2FC @ 0x18043E2FC
 * Callers:
 *     sub_18043F05C @ 0x18043F05C (sub_18043F05C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18043F3C4 @ 0x18043F3C4 (sub_18043F3C4.c)
 */

_QWORD *__fastcall sub_18043E2FC(_QWORD *a1, _QWORD *a2)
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
    sub_18043F3C4(v4, v5, v6, *a2);
    *v7 = &off_18068D978;
    v7[1] = off_18068D7D8;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
