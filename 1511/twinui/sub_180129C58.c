/*
 * XREFs of sub_180129C58 @ 0x180129C58
 * Callers:
 *     sub_180129A90 @ 0x180129A90 (sub_180129A90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_18010536C @ 0x18010536C (sub_18010536C.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     sub_180129BD8 @ 0x180129BD8 (sub_180129BD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180129C58(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  int v4; // ebp
  int *v5; // rdx
  _QWORD *v7; // r8
  _DWORD *v8; // r11
  _OWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xD8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD *)sub_18010536C((__int64)v3);
    v9[0] = stru_1805F34D8;
    v9[1] = 0LL;
    v4 = sub_1800AF7EC(v2 + 4, v9, 1LL);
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
        v4 = sub_180121310((__int64)v2, v5, a1);
        if ( v4 >= 0 || (v4 = sub_180129BD8((__int64)(v2 + 10), v8, v7), v4 >= 0) )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_1800CD660((__int64)v2);
  return (unsigned int)v4;
}
