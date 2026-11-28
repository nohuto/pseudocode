/*
 * XREFs of sub_180026BDC @ 0x180026BDC
 * Callers:
 *     sub_180026600 @ 0x180026600 (sub_180026600.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180026BDC(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // r14

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    v4 = qword_18075FC18;
    *v2 = &off_1805F6CE8;
    v2[1] = 0LL;
    v2[2] = &off_180657FC0;
    *v2 = off_1805F6CB8;
    v2[2] = off_1805F6C98;
    *((_DWORD *)v2 + 7) = 1;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = off_1805F6C68;
    v3[2] = off_1805F6C48;
    *((_DWORD *)v3 + 8) = 0;
    *((_DWORD *)v3 + 10) = 0;
    v3[6] = 0LL;
    *((_DWORD *)v3 + 9) = 31;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
