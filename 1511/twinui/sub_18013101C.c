/*
 * XREFs of sub_18013101C @ 0x18013101C
 * Callers:
 *     sub_180130F90 @ 0x180130F90 (sub_180130F90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     sub_180131700 @ 0x180131700 (sub_180131700.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013101C(__int64 *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  int v5; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1800B83EC((__int64)v3);
    *v4 = off_180613E68;
    v4[2] = 0LL;
    v4[3] = 0LL;
    v2 = (__int64)v4;
    v5 = sub_180131700(v4);
    if ( v5 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        v5 = 0;
      }
      else
      {
        v5 = -2147467262;
      }
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
    sub_180097310(v2);
  return (unsigned int)v5;
}
