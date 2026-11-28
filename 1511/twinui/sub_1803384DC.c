/*
 * XREFs of sub_1803384DC @ 0x1803384DC
 * Callers:
 *     sub_1803364F4 @ 0x1803364F4 (sub_1803364F4.c)
 *     sub_180336988 @ 0x180336988 (sub_180336988.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 *     sub_1803233B4 @ 0x1803233B4 (sub_1803233B4.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 */

__int64 __fastcall sub_1803384DC(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 200);
  v12[0] = 0LL;
  v12[1] = 0LL;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2, 1LL);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 200);
    v11 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 216LL))(
           v7,
           0LL,
           0LL,
           0LL,
           &v11);
    if ( v6 >= 0 )
    {
      LODWORD(v10) = v11 + v10;
      DWORD2(v10) += v11;
      HIDWORD(v10) += DWORD1(v11);
      DWORD1(v10) += DWORD1(v11);
      v6 = sub_18033EF38(a3, &v10);
      if ( v6 >= 0 )
      {
        v8 = sub_180305668(a3);
        sub_1803233B4(v8, v12);
      }
    }
  }
  return (unsigned int)v6;
}
