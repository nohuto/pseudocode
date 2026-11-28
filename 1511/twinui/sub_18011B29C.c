/*
 * XREFs of sub_18011B29C @ 0x18011B29C
 * Callers:
 *     sub_18011B0A0 @ 0x18011B0A0 (sub_18011B0A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800B7FD0 @ 0x1800B7FD0 (sub_1800B7FD0.c)
 *     sub_18011B1F0 @ 0x18011B1F0 (sub_18011B1F0.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

__int64 __fastcall sub_18011B29C(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  int v4; // ebp
  __int64 v5; // rdx
  _QWORD *v7; // r8
  _DWORD *v8; // r11
  int *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r8
  _OWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD *)sub_1800B7FD0((__int64)v3);
    v12[0] = xmmword_18060F1E0;
    v12[1] = 0LL;
    v4 = sub_1800AF7EC(v2 + 4, v12, 1LL);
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
        v4 = sub_180121310(v2, v5);
        if ( v4 >= 0 )
          goto LABEL_13;
        v4 = sub_180096AA0((__int64)(v2 + 10), v8, v7);
        if ( v4 < 0 )
          v4 = sub_18011B1F0(v10 + 24, v9, v11);
        if ( v4 >= 0 )
LABEL_13:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    ((void (__fastcall *)(_QWORD *))loc_1800993F0)(v2);
  return (unsigned int)v4;
}
