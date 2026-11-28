/*
 * XREFs of sub_180255654 @ 0x180255654
 * Callers:
 *     sub_18023C324 @ 0x18023C324 (sub_18023C324.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 */

__int64 __fastcall sub_180255654(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        const wchar_t **a11)
{
  int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF
  __int64 v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  __int64 v26; // [rsp+60h] [rbp-18h]

  v22 = a8;
  v24 = a9;
  v23 = a10;
  *a11 = 0LL;
  v21 = 0LL;
  v26 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v14 = sub_180253658(v26, &v21);
  if ( v14 >= 0 )
  {
    v14 = sub_1802567E4(a1, L"RequestType", L"ResultType", v21);
    if ( v14 >= 0 )
    {
      v20 = 0LL;
      v26 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
      v14 = sub_180253658(v26, &v20);
      if ( v14 >= 0 )
      {
        v14 = sub_1802567E4(a1, L"QS", a2, v20);
        if ( v14 >= 0 )
        {
          v14 = sub_1802567E4(a1, L"PQ", a3, v20);
          if ( v14 >= 0 )
          {
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            v14 = sub_1800C5F00((wchar_t **)&hstringHeader, L"%d-%d", a5, a6);
            if ( v14 >= 0 )
            {
              v14 = sub_1802567E4(a1, L"SC", hstringHeader.Reserved.Reserved1, v20);
              if ( v14 >= 0 )
              {
                v14 = sub_18025665C(a1, L"SP", v15, v20);
                if ( v14 >= 0 )
                {
                  v14 = sub_1802567E4(a1, L"SK", a7, v20);
                  if ( v14 >= 0 )
                  {
                    v14 = sub_1802567E4(a1, L"SQMM", v22, v20);
                    if ( v14 >= 0 )
                    {
                      v14 = sub_1802567E4(a1, L"SQMU", v24, v20);
                      if ( v14 >= 0 )
                      {
                        v14 = sub_1802567E4(a1, L"CVID", v23, v20);
                        if ( v14 >= 0 )
                        {
                          v14 = sub_180256720(v16, L"RequestProperties", v20, v21);
                          if ( v14 >= 0 )
                          {
                            v14 = sub_180257524(v17, v21, a11);
                            if ( v14 >= 0 && (qword_18075F640 & 8) != 0 )
                              sub_1800E847C(v18, &stru_180659EE0, *a11);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            sub_1800C57DC((__int64)&hstringHeader);
          }
        }
      }
      sub_180008184(&v20);
    }
  }
  sub_180008184(&v21);
  return (unsigned int)v14;
}
