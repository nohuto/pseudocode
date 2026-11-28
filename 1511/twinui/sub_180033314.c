/*
 * XREFs of sub_180033314 @ 0x180033314
 * Callers:
 *     sub_180033260 @ 0x180033260 (sub_180033260.c)
 * Callees:
 *     sub_180033410 @ 0x180033410 (sub_180033410.c)
 *     sub_1800334B0 @ 0x1800334B0 (sub_1800334B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180033314(_QWORD *a1)
{
  _DWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rsi
  unsigned int v5; // edi
  void (__fastcall *v6)(_QWORD *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    v4 = qword_18075FC18;
    memset(v2, 0, 0x30uLL);
    v2[3] = 1;
    *(_QWORD *)v2 = off_1805F9FC8;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = off_1805F9F00;
    v3[2] = 0LL;
    v5 = sub_180033410(v3, &iid, a1);
    v6 = *(void (__fastcall **)(_QWORD *))(*v3 + 16LL);
    if ( (char *)v6 == (char *)sub_1800334B0 )
      sub_1800334B0(v3);
    else
      v6(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
