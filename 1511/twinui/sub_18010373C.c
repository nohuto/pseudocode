/*
 * XREFs of sub_18010373C @ 0x18010373C
 * Callers:
 *     sub_1801036B0 @ 0x1801036B0 (sub_1801036B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180104D80 @ 0x180104D80 (sub_180104D80.c)
 *     sub_180108450 @ 0x180108450 (sub_180108450.c)
 *     sub_180108578 @ 0x180108578 (sub_180108578.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18010373C(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  __int64 v4; // r14
  _DWORD *v5; // rdx
  int v6; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx

  *a1 = 0LL;
  v2 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_180104D80(v2);
    *a1 = 0LL;
    v4 = v3;
    if ( sub_180095C50(&iid, &iid) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v6 = 0;
    }
    else
    {
      v6 = sub_180096AA0(v4, v5, a1);
      if ( v6 >= 0 )
        goto LABEL_12;
      v6 = sub_180117F00(v4 + 24, v8);
      if ( v6 < 0 )
        v6 = sub_180108578(v9 + 32);
      if ( v6 >= 0 )
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    if ( v4 )
      sub_180108450(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
