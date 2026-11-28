/*
 * XREFs of sub_180253BEC @ 0x180253BEC
 * Callers:
 *     sub_18025A798 @ 0x18025A798 (sub_18025A798.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 */

__int64 __fastcall sub_180253BEC(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h]

  v14 = 0LL;
  v17 = 0LL;
  v15 = a4;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v8 = sub_180253658(v17, &v14);
  if ( v8 >= 0 )
  {
    v8 = sub_18025665C(a1, L"EN", v9, v14);
    if ( v8 >= 0 )
    {
      v8 = sub_18025665C(a1, L"LN", v10, v14);
      if ( v8 >= 0 )
      {
        v8 = sub_18025665C(a1, L"LP", v11, v14);
        if ( v8 >= 0 )
        {
          if ( a5 )
            v8 = sub_1802567E4(a1, L"NN", a5, v14);
          if ( v8 >= 0 )
          {
            if ( a6 )
              v8 = sub_180257338(a1, a6, v14);
            if ( v8 >= 0 )
              v8 = sub_180256040(v12, v14, a7);
          }
        }
      }
    }
  }
  sub_180008184(&v14);
  return (unsigned int)v8;
}
