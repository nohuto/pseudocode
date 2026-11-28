/*
 * XREFs of sub_1801245EC @ 0x1801245EC
 * Callers:
 *     sub_180124390 @ 0x180124390 (sub_180124390.c)
 * Callees:
 *     sub_18005BCE0 @ 0x18005BCE0 (sub_18005BCE0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800F6B9C @ 0x1800F6B9C (sub_1800F6B9C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DCA78 @ 0x1801DCA78 (sub_1801DCA78.c)
 */

__int64 __fastcall sub_1801245EC(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  int v4; // ebp
  __int64 v5; // rdx
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD *)sub_1800F6B9C((__int64)v3);
    v7[0] = stru_180610B48;
    v7[1] = 0LL;
    v4 = sub_1800AF7EC(v2 + 2, v7, 1LL);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_1801DCA78(v2, v5, a1);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_18005BCE0((__int64)v2);
  return (unsigned int)v4;
}
