/*
 * XREFs of sub_18025F0C0 @ 0x18025F0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B6CC8 @ 0x1800B6CC8 (sub_1800B6CC8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180268528 @ 0x180268528 (sub_180268528.c)
 */

__int64 __fastcall sub_18025F0C0(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  int v10; // ebx
  __int64 v11; // r8
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]

  v13 = 0LL;
  sub_180008184((__int64 *)&v13);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL, &v13);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v10 = (**v13)(v13, &stru_18061F3D8, &v15);
    if ( v10 >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v10 = sub_1800B6CC8(a3, &string, v11);
      if ( v10 >= 0 )
      {
        v14 = 0LL;
        sub_180008184(&v14);
        v10 = sub_180268528(v15, string, a4, &v14);
        if ( v10 >= 0 )
        {
          v18 = 0LL;
          sub_1800AD4D8(&hstringHeader, &pszDefault, 1u, 0);
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v14 + 80LL))(
                  v14,
                  a5,
                  a6,
                  a7,
                  v18);
        }
        sub_180008184(&v14);
      }
      WindowsDeleteString(string);
    }
    sub_180008184(&v15);
  }
  sub_180008184((__int64 *)&v13);
  return (unsigned int)v10;
}
