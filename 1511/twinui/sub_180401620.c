/*
 * XREFs of sub_180401620 @ 0x180401620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180400C04 @ 0x180400C04 (sub_180400C04.c)
 *     sub_180400C50 @ 0x180400C50 (sub_180400C50.c)
 */

__int64 __fastcall sub_180401620(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rsi
  HSTRING *v7; // rax
  __int64 v8; // rsi
  HSTRING *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+38h] [rbp-28h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v5 = (**a2)(a2, &unk_1806AAE78, &v11);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v6 = v11;
    sub_180008184(&v12);
    v7 = sub_180400C04(string, L"/toast");
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, *v7, &v12);
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v5 = sub_180400C50(&v12, &v13);
      if ( v5 >= 0 )
      {
        v8 = v13;
        v9 = sub_180400C04(string, L"launch");
        v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v8 + 64LL))(v8, *v9, a3);
      }
      sub_180008184(&v13);
    }
    sub_180008184(&v12);
  }
  sub_180008184(&v11);
  return (unsigned int)v5;
}
