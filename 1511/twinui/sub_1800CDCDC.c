/*
 * XREFs of sub_1800CDCDC @ 0x1800CDCDC
 * Callers:
 *     sub_1800CDC50 @ 0x1800CDC50 (sub_1800CDC50.c)
 * Callees:
 *     sub_1800CDF14 @ 0x1800CDF14 (sub_1800CDF14.c)
 *     sub_1800CDFC0 @ 0x1800CDFC0 (sub_1800CDFC0.c)
 *     sub_1800CE060 @ 0x1800CE060 (sub_1800CE060.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CDCDC(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 (__fastcall *v4)(_QWORD *, const IID *, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  void (__fastcall *v7)(_QWORD *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1800CDF14(v2);
    *v3 = &off_1805F3448;
    v3[2] = &off_1805F33E0;
    v3[3] = off_1805F33C0;
    v3[9] = 0LL;
    v3[10] = 0LL;
    v3[11] = 0LL;
    v4 = *(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v3;
    if ( (char *)v4 == (char *)sub_1800CDFC0 )
      v5 = sub_1800CDFC0(v3, &iid, a1);
    else
      v5 = v4(v3, &iid, a1);
    v6 = v5;
    v7 = *(void (__fastcall **)(_QWORD *))(*v3 + 16LL);
    if ( (char *)v7 == (char *)sub_1800CE060 )
      sub_1800CE060(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
