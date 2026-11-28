/*
 * XREFs of sub_1802547BC @ 0x1802547BC
 * Callers:
 *     sub_180258AD0 @ 0x180258AD0 (sub_180258AD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 */

__int64 __fastcall sub_1802547BC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const wchar_t **a9)
{
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-18h]

  v20 = a6;
  v19 = a7;
  *a9 = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v11 = sub_180253658(v22, &v18);
  if ( v11 >= 0 )
  {
    v11 = sub_1802567E4(a1, &unk_1806AE234, L"CI.Error", v18);
    if ( v11 >= 0 )
    {
      v11 = sub_1802567E4(a1, L"URL", a4, v18);
      if ( v11 >= 0 )
      {
        v11 = sub_18025665C(a1, L"EN", v12, v18);
        if ( v11 >= 0 )
        {
          v11 = sub_1802567E4(a1, L"TraceID", v19, v18);
          if ( v11 >= 0 )
          {
            v11 = sub_1802567E4(a1, L"HBT", v20, v18);
            if ( v11 >= 0 )
            {
              v11 = sub_18025665C(a1, L"TS", v13, v18);
              if ( v11 >= 0 )
              {
                v11 = sub_18025665C(a1, L"TSD", v14, v18);
                if ( v11 >= 0 )
                {
                  if ( a8 )
                    v11 = sub_180256720(v15, L"ErrorResults", a8, v18);
                  if ( v11 >= 0 )
                  {
                    v11 = sub_180257524(v15, v18, a9);
                    if ( v11 >= 0 && (qword_18075F640 & 8) != 0 )
                      sub_1800E847C(v16, &stru_180659D40, *a9);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_180008184(&v18);
  return (unsigned int)v11;
}
