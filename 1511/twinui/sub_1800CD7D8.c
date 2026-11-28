/*
 * XREFs of sub_1800CD7D8 @ 0x1800CD7D8
 * Callers:
 *     sub_1800CD5D0 @ 0x1800CD5D0 (sub_1800CD5D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800CD15C @ 0x1800CD15C (sub_1800CD15C.c)
 *     sub_1800CD348 @ 0x1800CD348 (sub_1800CD348.c)
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_1800CD758 @ 0x1800CD758 (sub_1800CD758.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CD7D8(__int64 *a1)
{
  __int64 v2; // rsi
  void *v3; // rax
  int v4; // ebp
  __int64 v5; // rdx
  _QWORD *v7; // r8
  _DWORD *v8; // r11

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800CD15C((__int64)v3);
    v4 = sub_1800CD348(v2);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_180121310(v2, v5);
        if ( v4 >= 0 || (v4 = sub_1800CD758(v2 + 80, v8, v7), v4 >= 0) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_1800CD660(v2);
  return (unsigned int)v4;
}
