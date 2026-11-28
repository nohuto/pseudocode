/*
 * XREFs of sub_1804C3E38 @ 0x1804C3E38
 * Callers:
 *     sub_1804C3ADC @ 0x1804C3ADC (sub_1804C3ADC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804C441C @ 0x1804C441C (sub_1804C441C.c)
 */

_QWORD *__fastcall sub_1804C3E38(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1804C441C(v2);
    *v3 = &off_1806986B8;
    v3[1] = off_180698730;
    v3[5] = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
