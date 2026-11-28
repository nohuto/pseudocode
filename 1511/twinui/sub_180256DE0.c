/*
 * XREFs of sub_180256DE0 @ 0x180256DE0
 * Callers:
 *     sub_180253AA0 @ 0x180253AA0 (sub_180253AA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 */

__int64 __fastcall sub_180256DE0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, void *, __int64 *))
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h]

  v13 = 0LL;
  v16 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v8 = sub_180253658(v16, (__int64 *)&v13);
  if ( v8 >= 0 )
  {
    v8 = sub_1802567E4(a1, word_1806AE234, (const WCHAR *)L"L.Box", (__int64)v13);
    if ( v8 >= 0 )
    {
      v8 = sub_1802567E4(a1, (const WCHAR *)L"Region", (const WCHAR *)L"Entity", (__int64)v13);
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        sub_180008184((__int64 *)&v14);
        v8 = sub_18025376C(v9, &v14);
        if ( v8 >= 0 )
        {
          v8 = sub_18025703C(a1, a2, a3, v14);
          if ( v8 >= 0 )
            v8 = sub_180256720(v10, (const WCHAR *)L"L", v14, (__int64)v13);
        }
        sub_180008184((__int64 *)&v14);
        if ( v8 >= 0 )
          v8 = sub_180256040(v11, v13, a4);
      }
    }
  }
  sub_180008184((__int64 *)&v13);
  return (unsigned int)v8;
}
