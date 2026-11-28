/*
 * XREFs of sub_180253D44 @ 0x180253D44
 * Callers:
 *     sub_18023D6F8 @ 0x18023D6F8 (sub_18023D6F8.c)
 *     sub_18023DB58 @ 0x18023DB58 (sub_18023DB58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256AD8 @ 0x180256AD8 (sub_180256AD8.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 */

__int64 __fastcall sub_180253D44(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, const wchar_t **a7)
{
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+58h] [rbp-20h]

  v16 = 0LL;
  v19 = 0LL;
  *a7 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v11 = sub_180253658(v19, &v16);
  if ( v11 >= 0 )
  {
    v11 = sub_1802567E4(a1, &unk_1806AE234, L"CI.AppEvent", v16);
    if ( v11 >= 0 )
    {
      v11 = sub_180257338(a1, a2, v16);
      if ( v11 >= 0 )
      {
        v17 = 0LL;
        sub_180008184(&v17);
        v11 = sub_180256AD8(a1, a3, a4, a5, (__int64)&v17);
        if ( v11 >= 0 )
        {
          v11 = sub_1802567E4(a1, L"Scenario", a6, v17);
          if ( v11 >= 0 )
          {
            v11 = sub_180256720(v12, L"Properties", v17, v16);
            if ( v11 >= 0 )
            {
              v11 = sub_180257524(v13, v16, a7);
              if ( v11 >= 0 && (qword_18075F640 & 8) != 0 )
                sub_1800E847C(v14, &stru_180659500, *a7);
            }
          }
        }
        sub_180008184(&v17);
      }
    }
  }
  sub_180008184(&v16);
  return (unsigned int)v11;
}
