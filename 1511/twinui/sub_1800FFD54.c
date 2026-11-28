/*
 * XREFs of sub_1800FFD54 @ 0x1800FFD54
 * Callers:
 *     sub_1800FFAE0 @ 0x1800FFAE0 (sub_1800FFAE0.c)
 * Callees:
 *     sub_18005BCE0 @ 0x18005BCE0 (sub_18005BCE0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800B77AC @ 0x1800B77AC (sub_1800B77AC.c)
 *     sub_1800FFCE4 @ 0x1800FFCE4 (sub_1800FFCE4.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FFD54(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  int v4; // ebp
  __int64 v5; // rdx
  _DWORD *v7; // r11
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800B77AC(v3);
    v8[0] = stru_1805FA608;
    v8[1] = 0LL;
    v4 = sub_1800AF7EC(v2 + 2, v8, 1LL);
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
        v4 = sub_180117F00(v2, v5);
        if ( v4 < 0 )
          v4 = sub_180117E80(v2 + 2);
        if ( v4 >= 0 || (v4 = sub_1800FFCE4((__int64)(v2 + 8), v7, a1), v4 >= 0) )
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
