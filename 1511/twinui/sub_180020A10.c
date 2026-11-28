/*
 * XREFs of sub_180020A10 @ 0x180020A10
 * Callers:
 *     sub_1800207AC @ 0x1800207AC (sub_1800207AC.c)
 * Callees:
 *     sub_1800E87B0 @ 0x1800E87B0 (sub_1800E87B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180020A10(_QWORD *a1, _OWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx

  *a1 = 0LL;
  v4 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E87B0(v4);
    *(_QWORD *)v5 = off_1805F22B0;
    *((_QWORD *)v5 + 1) = off_1805F2268;
    *(_OWORD *)(v5 + 40) = *a2;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
