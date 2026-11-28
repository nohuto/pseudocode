/*
 * XREFs of sub_180256AD8 @ 0x180256AD8
 * Callers:
 *     sub_180253D44 @ 0x180253D44 (sub_180253D44.c)
 *     sub_18025413C @ 0x18025413C (sub_18025413C.c)
 *     sub_18025462C @ 0x18025462C (sub_18025462C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257600 @ 0x180257600 (sub_180257600.c)
 */

__int64 __fastcall sub_180256AD8(__int64 a1, const WCHAR *a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  const WCHAR *v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  v14 = 0LL;
  v16 = 0LL;
  *a5 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v8 = sub_180253658(v16, &v14);
  if ( v8 >= 0 )
  {
    v8 = sub_1802567E4(a1, L"Name", a2, v14);
    if ( v8 >= 0 )
    {
      v8 = sub_18025665C(a1, (const WCHAR *)L"TS", v9, v14);
      if ( v8 >= 0 )
      {
        v11 = (const WCHAR *)sub_180257600(v10, a4);
        v8 = sub_1802567E4(a1, L"ViewMode", v11, v14);
        if ( v8 >= 0 )
        {
          v12 = v14;
          v14 = 0LL;
          *a5 = v12;
        }
      }
    }
  }
  sub_180008184(&v14);
  return (unsigned int)v8;
}
