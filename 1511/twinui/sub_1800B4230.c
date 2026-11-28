/*
 * XREFs of sub_1800B4230 @ 0x1800B4230
 * Callers:
 *     sub_1800481D4 @ 0x1800481D4 (sub_1800481D4.c)
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 *     sub_1800B3218 @ 0x1800B3218 (sub_1800B3218.c)
 *     sub_180217F30 @ 0x180217F30 (sub_180217F30.c)
 *     sub_18028E5D4 @ 0x18028E5D4 (sub_18028E5D4.c)
 * Callees:
 *     sub_1800B4D24 @ 0x1800B4D24 (sub_1800B4D24.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1800B4230(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // r14

  *a1 = 0LL;
  v2 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1800B4D24(v2);
    v4 = qword_18075FC18;
    *v3 = off_1805EFF58;
    v3[1] = off_1805EFEE8;
    v3[5] = off_1805EFEC8;
    v3[6] = off_1805EFE80;
    v3[7] = off_1805EFE58;
    v3[17] = off_1805EFE38;
    v3[19] = 1LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = off_1805EFDD8;
    v3[1] = off_1805EFD68;
    v3[5] = off_1805EFD48;
    v3[6] = off_1805EFD00;
    v3[7] = off_1805EFCD8;
    v3[17] = off_1805EFCB8;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
