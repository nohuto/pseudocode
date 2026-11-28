/*
 * XREFs of sub_180249CA8 @ 0x180249CA8
 * Callers:
 *     sub_180248908 @ 0x180248908 (sub_180248908.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180247A14 @ 0x180247A14 (sub_180247A14.c)
 *     sub_180247D8C @ 0x180247D8C (sub_180247D8C.c)
 *     sub_1802485D0 @ 0x1802485D0 (sub_1802485D0.c)
 *     sub_180249F44 @ 0x180249F44 (sub_180249F44.c)
 *     sub_18024A10C @ 0x18024A10C (sub_18024A10C.c)
 */

__int64 __fastcall sub_180249CA8(__int64 a1, _QWORD *a2)
{
  PVOID Reserved1; // rbx
  int v5; // edi
  void *v6; // rbx
  void *v7; // rax
  void *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 (__fastcall ***v12)(_QWORD, __int128 *, __int64); // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  void *v14; // [rsp+30h] [rbp-50h] BYREF
  RTL_SRWLOCK *v15; // [rsp+38h] [rbp-48h] BYREF
  RTL_SRWLOCK *v16[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdAuthenticator",
         0x3Eu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  Reserved1 = hstringHeader.Reserved.Reserved1;
  sub_180008184(&v13);
  v5 = sub_180247A14((__int64)Reserved1, &v13);
  if ( v5 >= 0 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 48), v16);
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = xmmword_1806AD3C8;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v13 + 72LL))(v13, &hstringHeader);
    if ( v5 >= 0 )
    {
      v5 = sub_18024A10C(a1);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        sub_180008184((__int64 *)&v14);
        v6 = 0LL;
        hstringHeader.Reserved.Reserved1 = 0LL;
        v5 = 0;
        v14 = 0LL;
        v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        if ( v7 && (v8 = (void *)sub_1802485D0((__int64)v7), (hstringHeader.Reserved.Reserved1 = v8) != 0LL) )
        {
          hstringHeader.Reserved.Reserved1 = 0LL;
          v6 = v8;
          v14 = v8;
        }
        else
        {
          v5 = -2147024882;
        }
        sub_180008184((__int64 *)&hstringHeader);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 104LL))(v6, *(_QWORD *)(a1 + 40));
          if ( v5 >= 0 )
          {
            v9 = v13;
            sub_180008184((__int64 *)&v12);
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, __int128 *, __int64)))(*(_QWORD *)v9 + 56LL))(
                   v9,
                   (__int64)v6 + 16,
                   2LL,
                   &v12);
            if ( v5 >= 0 )
            {
              sub_180008184((__int64 *)(a1 + 24));
              v5 = (**v12)(v12, &xmmword_1806A96B0, a1 + 24);
            }
          }
        }
        sub_180008184((__int64 *)&v14);
      }
    }
    sub_180133920(v16);
    if ( v5 >= 0 )
    {
      v5 = sub_180247D8C((__int64)v12, (__int64 *)&v15);
      sub_1800D466C((RTL_SRWLOCK *)(a1 + 48), (RTL_SRWLOCK **)&hstringHeader);
      sub_180008184((__int64 *)(a1 + 24));
      if ( v5 >= 0 )
      {
        v16[0] = v15;
        if ( v15 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))v15->Ptr + 1))(v15);
        v5 = sub_180249F44(v10, v16, a2);
      }
      sub_180133920((RTL_SRWLOCK **)&hstringHeader);
    }
  }
  sub_180008184((__int64 *)&v15);
  sub_180008184((__int64 *)&v12);
  sub_180008184(&v13);
  return (unsigned int)v5;
}
