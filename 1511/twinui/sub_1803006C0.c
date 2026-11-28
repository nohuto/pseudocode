/*
 * XREFs of sub_1803006C0 @ 0x1803006C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FB6BC @ 0x1802FB6BC (sub_1802FB6BC.c)
 *     sub_1802FEDB4 @ 0x1802FEDB4 (sub_1802FEDB4.c)
 *     sub_1803005B0 @ 0x1803005B0 (sub_1803005B0.c)
 */

__int64 __fastcall sub_1803006C0(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rax
  int v9; // ebx
  const WCHAR *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v16; // [rsp+38h] [rbp-31h] BYREF
  HSTRING string; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h] BYREF
  __int64 (__fastcall ***v20[2])(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp-11h] BYREF
  _QWORD v21[4]; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 0LL;
  sub_1802FB6BC(v20);
  v8 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 32);
  v16 = 0LL;
  v20[1] = v8;
  sub_180008184(&v16);
  v9 = sub_1803005B0(v20, a2, a3, (__int64)dword_1806B7B50, &v16);
  if ( v9 >= 0 )
  {
    string = 0LL;
    v10 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
    v11 = *(_QWORD *)(a1 + 24);
    WindowsDeleteString(string);
    string = 0LL;
    sub_1800B37D4((__int64)v21, v10);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, v21[0], &string);
    if ( v9 >= 0 )
    {
      v9 = sub_180113E18(&string, (PCWSTR *)&v19);
      if ( v9 >= 0 )
      {
        v18 = 0LL;
        v12 = v16;
        sub_180008184(&v18);
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
        v9 = sub_1802FEDB4(v19, v19, v13, &v18);
        if ( v9 >= 0 )
        {
          v14 = v18;
          v18 = 0LL;
          *a4 = v14;
        }
        sub_180008184(&v18);
      }
    }
    if ( string )
      WindowsDeleteString(string);
  }
  sub_180008184(&v16);
  return (unsigned int)v9;
}
