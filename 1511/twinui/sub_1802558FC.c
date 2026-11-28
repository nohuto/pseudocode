/*
 * XREFs of sub_1802558FC @ 0x1802558FC
 * Callers:
 *     sub_18023CCC4 @ 0x18023CCC4 (sub_18023CCC4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256BEC @ 0x180256BEC (sub_180256BEC.c)
 *     sub_180257420 @ 0x180257420 (sub_180257420.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 *     sub_180257600 @ 0x180257600 (sub_180257600.c)
 */

__int64 __fastcall sub_1802558FC(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        const wchar_t **a7)
{
  int v9; // ebx
  const wchar_t *v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]

  v22 = a2;
  *a7 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v9 = sub_180253658(v24, &v21);
  if ( v9 >= 0 )
  {
    v9 = sub_1802567E4(a1, &unk_1806AE234, L"CI.Swipe", v21);
    if ( v9 >= 0 )
    {
      v20 = 0LL;
      v24 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
      v9 = sub_180253658(v24, &v20);
      if ( v9 >= 0 )
      {
        v10 = L"Forward";
        if ( a3 == 1 )
          v10 = L"Backward";
        v9 = sub_1802567E4(a1, L"Direction", v10, v20);
        if ( v9 >= 0 )
        {
          v9 = sub_18025665C(a1, L"TS", v11, v20);
          if ( v9 >= 0 )
          {
            v13 = sub_180257600(v12, a5);
            v9 = sub_1802567E4(a1, L"ViewMode", v13, v20);
            if ( v9 >= 0 )
            {
              v15 = sub_180256BEC(v14, v22);
              v9 = sub_1802567E4(a1, L"Type", v15, v20);
              if ( v9 >= 0 )
              {
                v9 = sub_180257420(a1, a6, v20);
                if ( v9 >= 0 )
                {
                  v9 = sub_180256720(v16, L"Properties", v20, v21);
                  if ( v9 >= 0 )
                  {
                    v9 = sub_180257524(v17, v21, a7);
                    if ( v9 >= 0 && (qword_18075F640 & 8) != 0 )
                      sub_1800E847C(v18, &stru_18065A360, *a7);
                  }
                }
              }
            }
          }
        }
      }
      sub_180008184(&v20);
    }
  }
  sub_180008184(&v21);
  return (unsigned int)v9;
}
