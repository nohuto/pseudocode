/*
 * XREFs of sub_1800F3AA0 @ 0x1800F3AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180104220 @ 0x180104220 (sub_180104220.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18010C740 @ 0x18010C740 (sub_18010C740.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F3AA0(__int64 a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 (__fastcall *v5)(void *, __int64, __int64, __int64); // r15
  int v6; // eax
  __int64 (__fastcall *v7)(void *, __int64, __int64, __int64); // r14
  int v8; // eax
  void *v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING, PSRWLOCK *); // rsi
  int v11; // eax
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  PSRWLOCK v14; // [rsp+28h] [rbp-38h] BYREF
  void *v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v17; // [rsp+50h] [rbp-10h]

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_18060A7F0, &stru_18060B0D0, &ppvOut);
  if ( v2 >= 0 )
  {
    v3 = a1 - 16;
    v4 = a1 == 16 ? 0LL : a1 + 64;
    v5 = *(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 40LL);
    v6 = (char *)v5 == (char *)sub_180104220
       ? sub_180104220(ppvOut, 10LL, v4, a1 + 132)
       : v5(ppvOut, 10LL, v4, a1 + 132);
    v2 = v6;
    if ( v6 >= 0 )
    {
      if ( a1 != 16 )
        v3 = a1 + 64;
      v7 = *(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 40LL);
      if ( (char *)v7 == (char *)sub_180104220 )
        v8 = sub_180104220(ppvOut, 7LL, v3, a1 + 136);
      else
        v8 = v7(ppvOut, 7LL, v3, a1 + 136);
      v2 = v8;
      if ( v8 >= 0 && !*(_QWORD *)(a1 + 480) )
      {
        v15 = 0LL;
        sub_180008184((__int64 *)&v15);
        v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805EF200, &stru_1805EF200, &v15);
        if ( v2 >= 0 )
        {
          v14 = 0LL;
          v9 = v15;
          sub_18010C694(&v14);
          v17 = 0LL;
          sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.ActionCenter", 0x2Eu, 0x2Du);
          v10 = *(__int64 (__fastcall **)(__int64, HSTRING, PSRWLOCK *))(*(_QWORD *)v9 + 48LL);
          if ( v10 == sub_18009B8B0 )
            v11 = sub_18009B8B0((__int64)v9, v17, &v14);
          else
            v11 = v10((__int64)v9, v17, &v14);
          v2 = v11;
          if ( v11 >= 0 )
            v2 = sub_18010C740(&v14, a1 + 472);
          sub_18010C694(&v14);
        }
        sub_180008184((__int64 *)&v15);
      }
    }
  }
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
