/*
 * XREFs of sub_18025413C @ 0x18025413C
 * Callers:
 *     sub_18023D2B8 @ 0x18023D2B8 (sub_18023D2B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256AD8 @ 0x180256AD8 (sub_180256AD8.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 */

__int64 __fastcall sub_18025413C(__int64 a1, int a2, char a3, int a4, const wchar_t **a5)
{
  int v9; // ebx
  const wchar_t *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]

  v15 = 0LL;
  v18 = 0LL;
  *a5 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v9 = sub_180253658(v18, &v15);
  if ( v9 >= 0 )
  {
    v10 = L"CI.Show";
    if ( !a3 )
      v10 = L"CI.Hide";
    v9 = sub_1802567E4(a1, &unk_1806AE234, v10, v15);
    if ( v9 >= 0 )
    {
      v16 = 0LL;
      sub_180008184(&v16);
      v9 = sub_180256AD8(a1, (unsigned int)L"AttributionOverlay", a2, a4, (__int64)&v16);
      if ( v9 >= 0 )
      {
        v9 = sub_180256720(v11, L"Properties", v16, v15);
        if ( v9 >= 0 )
        {
          v9 = sub_180257524(v12, v15, a5);
          if ( v9 >= 0 && (qword_18075F640 & 8) != 0 )
            sub_1800E847C(v13, &stru_18065BDC0, *a5);
        }
      }
      sub_180008184(&v16);
    }
  }
  sub_180008184(&v15);
  return (unsigned int)v9;
}
