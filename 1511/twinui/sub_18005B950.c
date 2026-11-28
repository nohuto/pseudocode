/*
 * XREFs of sub_18005B950 @ 0x18005B950
 * Callers:
 *     sub_18005BB90 @ 0x18005BB90 (sub_18005BB90.c)
 * Callees:
 *     sub_18005BCE0 @ 0x18005BCE0 (sub_18005BCE0.c)
 *     sub_18005BF10 @ 0x18005BF10 (sub_18005BF10.c)
 *     sub_18005C008 @ 0x18005C008 (sub_18005C008.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E01E0 @ 0x1801E01E0 (sub_1801E01E0.c)
 */

__int64 __fastcall sub_18005B950(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // ebp
  __int64 v5; // rdx
  __int64 v7; // r11

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x140uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_18005BF10(v3);
    v4 = sub_18005C008(v2);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( (unsigned int)sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_180117F00(v2, v5);
        if ( v4 < 0 )
          v4 = sub_180117E80(v2 + 16);
        if ( v4 >= 0 || (v4 = sub_1801E01E0(v2 + 64, v7, a1), v4 >= 0) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_18005BCE0(v2);
  return (unsigned int)v4;
}
