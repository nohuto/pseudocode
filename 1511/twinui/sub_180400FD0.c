/*
 * XREFs of sub_180400FD0 @ 0x180400FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025AF64 @ 0x18025AF64 (sub_18025AF64.c)
 *     sub_180400B20 @ 0x180400B20 (sub_180400B20.c)
 *     sub_180400BB8 @ 0x180400BB8 (sub_180400BB8.c)
 *     sub_180400C04 @ 0x180400C04 (sub_180400C04.c)
 */

__int64 __fastcall sub_180400FD0(__int64 a1, __int64 a2, __int64 a3)
{
  HSTRING *v5; // rax
  int v6; // ebx
  __int64 v7; // rsi
  HSTRING *v8; // rax
  __int64 v9; // rsi
  HSTRING *v10; // rax
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-28h] BYREF

  v13 = 0LL;
  sub_180008184(&v13);
  v5 = sub_180400BB8(string, L"audio");
  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, *v5, &v13);
  if ( v6 >= 0 )
  {
    v7 = v13;
    v8 = sub_180400B20(string);
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v7 + 64LL))(v7, *v8, a3);
    if ( v6 >= 0 )
    {
      v17 = 0LL;
      v6 = sub_18025AF64(&v13, &v17);
      if ( v6 >= 0 )
      {
        v14 = 0LL;
        sub_180008184(&v14);
        v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1806AAE78, &v14);
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          v9 = v14;
          sub_180008184(&v15);
          v10 = sub_180400C04(string, L"/toast");
          v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, *v10, &v15);
          if ( v6 >= 0 )
          {
            v16 = 0LL;
            v11 = v15;
            sub_180008184(&v16);
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 176LL))(v11, v17, &v16);
            sub_180008184(&v16);
          }
          sub_180008184(&v15);
        }
        sub_180008184(&v14);
      }
      sub_180008184(&v17);
    }
  }
  sub_180008184(&v13);
  return (unsigned int)v6;
}
