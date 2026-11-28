/*
 * XREFs of sub_180255B18 @ 0x180255B18
 * Callers:
 *     sub_180258AD0 @ 0x180258AD0 (sub_180258AD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 */

__int64 __fastcall sub_180255B18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        const wchar_t **a8)
{
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+28h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h]

  v18 = a7;
  *a8 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v10 = sub_180253658(v20, &v17);
  if ( v10 >= 0 )
  {
    v10 = sub_1802567E4(a1, &unk_1806AE234, L"CI.TemplateError", v17);
    if ( v10 >= 0 )
    {
      v10 = sub_1802567E4(a1, L"Template", a4, v17);
      if ( v10 >= 0 )
      {
        v10 = sub_18025665C(a1, L"EN", v11, v17);
        if ( v10 >= 0 )
        {
          v10 = sub_1802567E4(a1, L"TraceID", v18, v17);
          if ( v10 >= 0 )
          {
            v10 = sub_180257338(a1, a6, v17);
            if ( v10 >= 0 )
            {
              v10 = sub_18025665C(a1, L"TS", v12, v17);
              if ( v10 >= 0 )
              {
                v10 = sub_18025665C(a1, L"TSD", v13, v17);
                if ( v10 >= 0 )
                {
                  v10 = sub_180257524(v14, v17, a8);
                  if ( v10 >= 0 && (qword_18075F640 & 8) != 0 )
                    sub_1800E847C(v15, &stru_180659D40, *a8);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_180008184(&v17);
  return (unsigned int)v10;
}
