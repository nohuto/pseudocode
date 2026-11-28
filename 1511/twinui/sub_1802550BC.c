/*
 * XREFs of sub_1802550BC @ 0x1802550BC
 * Callers:
 *     sub_18023CDD8 @ 0x18023CDD8 (sub_18023CDD8.c)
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

__int64 __fastcall sub_1802550BC(__int64 a1, char a2, char a3, char a4, char a5, __int64 a6, const wchar_t **a7)
{
  int v11; // ebx
  const wchar_t *v12; // r8
  const wchar_t *v13; // r8
  const wchar_t *v14; // rax
  const wchar_t *v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v32; // [rsp+20h] [rbp-50h] BYREF
  __int64 v33; // [rsp+28h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-40h] BYREF
  __int64 v35; // [rsp+48h] [rbp-28h]

  v33 = 0LL;
  v35 = 0LL;
  *a7 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v11 = sub_180253658(v35, &v33);
  if ( v11 >= 0 )
  {
    v32 = 0LL;
    v35 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
    v11 = sub_180253658(v35, &v32);
    if ( v11 >= 0 )
    {
      v12 = L"A";
      if ( !a2 )
        v12 = L"L";
      v11 = sub_1802567E4(a1, L"S", v12, v32);
      if ( v11 >= 0 )
      {
        v13 = L"C";
        if ( !a3 )
          v13 = L"W";
        v11 = sub_1802567E4(a1, L"CW", v13, v32);
        if ( v11 >= 0 )
        {
          v14 = L"N";
          if ( a4 )
          {
            v15 = L"B";
            v14 = L"I";
          }
          else
          {
            v15 = (const wchar_t *)&unk_1806AE234;
          }
          if ( !a5 )
            v15 = v14;
          v11 = sub_1802567E4(a1, L"QC", v15, v32);
          if ( v11 >= 0 )
          {
            v11 = sub_18025665C(a1, L"IT", v16, v32);
            if ( v11 >= 0 )
            {
              v11 = sub_18025665C(a1, L"BT", v17, v32);
              if ( v11 >= 0 )
              {
                v11 = sub_18025665C(a1, L"BR", v18, v32);
                if ( v11 >= 0 )
                {
                  v11 = sub_18025665C(a1, L"TD", v19, v32);
                  if ( v11 >= 0 )
                  {
                    v11 = sub_18025665C(a1, L"TM", v20, v32);
                    if ( v11 >= 0 )
                    {
                      v11 = sub_18025665C(a1, L"LR", v21, v32);
                      if ( v11 >= 0 )
                      {
                        v11 = sub_18025665C(a1, L"WR", v22, v32);
                        if ( v11 >= 0 )
                        {
                          v11 = sub_18025665C(a1, L"WS", v23, v32);
                          if ( v11 >= 0 )
                          {
                            v11 = sub_18025665C(a1, L"IL", v24, v32);
                            if ( v11 >= 0 )
                            {
                              v11 = sub_18025665C(a1, L"XR", v25, v32);
                              if ( v11 >= 0 )
                              {
                                v11 = sub_18025665C(a1, L"PL", v26, v32);
                                if ( v11 >= 0 )
                                {
                                  v11 = sub_18025665C(a1, L"CC", v27, v32);
                                  if ( v11 >= 0 )
                                  {
                                    v11 = sub_180256720(v28, L"pp", v32, v33);
                                    if ( v11 >= 0 )
                                    {
                                      v11 = sub_180257524(v29, v33, a7);
                                      if ( v11 >= 0 && (qword_18075F640 & 8) != 0 )
                                        sub_1800E847C(v30, &stru_18065A7B0, *a7);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    sub_180008184(&v32);
  }
  sub_180008184(&v33);
  return (unsigned int)v11;
}
