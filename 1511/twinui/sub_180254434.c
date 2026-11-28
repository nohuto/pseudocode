/*
 * XREFs of sub_180254434 @ 0x180254434
 * Callers:
 *     sub_18023BDB4 @ 0x18023BDB4 (sub_18023BDB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256BEC @ 0x180256BEC (sub_180256BEC.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 *     sub_180257600 @ 0x180257600 (sub_180257600.c)
 */

__int64 __fastcall sub_180254434(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        const wchar_t **a7)
{
  int v10; // ebx
  const wchar_t *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h]

  v21 = 0LL;
  v23 = 0LL;
  *a7 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v10 = sub_180253658(v23, &v21);
  if ( v10 >= 0 )
  {
    v10 = sub_1802567E4(a1, L"Name", L"ImageOverlay", v21);
    if ( v10 >= 0 )
    {
      v11 = L"Next";
      if ( a2 == 1 )
        v11 = L"Previous";
      v10 = sub_1802567E4(a1, L"Meta", v11, v21);
      if ( v10 >= 0 )
      {
        v13 = sub_180256BEC(v12, a3);
        v10 = sub_1802567E4(a1, L"Type", v13, v21);
        if ( v10 >= 0 )
        {
          v10 = sub_18025665C(a1, L"TS", v14, v21);
          if ( v10 >= 0 )
          {
            v16 = sub_180257600(v15, a5);
            v10 = sub_1802567E4(a1, L"ViewMode", v16, v21);
            if ( v10 >= 0 )
            {
              v10 = sub_1802567E4(a1, L"Result", L"SameIG", v21);
              if ( v10 >= 0 )
              {
                v10 = sub_18025665C(a1, L"TimeToLoadNext", v17, v21);
                if ( v10 >= 0 )
                {
                  v10 = sub_180257524(v18, v21, a7);
                  if ( v10 >= 0 && (qword_18075F640 & 8) != 0 )
                    sub_1800E847C(v19, &stru_180659000, *a7);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_180008184(&v21);
  return (unsigned int)v10;
}
