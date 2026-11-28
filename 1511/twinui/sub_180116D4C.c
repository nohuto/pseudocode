/*
 * XREFs of sub_180116D4C @ 0x180116D4C
 * Callers:
 *     sub_180116CB4 @ 0x180116CB4 (sub_180116CB4.c)
 * Callees:
 *     sub_1800B93D8 @ 0x1800B93D8 (sub_1800B93D8.c)
 *     sub_1800B9474 @ 0x1800B9474 (sub_1800B9474.c)
 *     sub_180116DF0 @ 0x180116DF0 (sub_180116DF0.c)
 *     sub_180116E40 @ 0x180116E40 (sub_180116E40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180116D4C(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int v4; // edi
  void (__fastcall *v5)(_QWORD *); // rdi
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v7 = sub_1800B93D8(v2);
    v3 = v7;
    v4 = sub_1800B9474((__int64)v7);
    if ( v4 >= 0 )
    {
      if ( v3 )
      {
        v5 = *(void (__fastcall **)(_QWORD *))(*v3 + 8LL);
        if ( (char *)v5 == (char *)sub_180116E40 )
          sub_180116E40(v3);
        else
          v5(v3);
      }
      *a1 = v3;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180116DF0(&v7);
  return (unsigned int)v4;
}
