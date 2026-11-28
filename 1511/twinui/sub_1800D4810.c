/*
 * XREFs of sub_1800D4810 @ 0x1800D4810
 * Callers:
 *     sub_1800D477C @ 0x1800D477C (sub_1800D477C.c)
 * Callees:
 *     sub_1800D48D0 @ 0x1800D48D0 (sub_1800D48D0.c)
 *     sub_1800D4ADC @ 0x1800D4ADC (sub_1800D4ADC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800D4810(_QWORD *a1)
{
  unsigned int v1; // esi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v6 = 0LL;
  v3 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1800D48D0(v3);
    v6 = v4;
    *v4 = off_1805F4AB8;
    v4[1] = off_1805F4A90;
    v4[2] = off_1805F4A70;
    v4[3] = off_1805F4A50;
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    *a1 = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  sub_1800D4ADC(&v6);
  return v1;
}
