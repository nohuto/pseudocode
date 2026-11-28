/*
 * XREFs of sub_18025462C @ 0x18025462C
 * Callers:
 *     sub_18023D978 @ 0x18023D978 (sub_18023D978.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256AD8 @ 0x180256AD8 (sub_180256AD8.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 */

__int64 __fastcall sub_18025462C(__int64 a1, int a2, char a3, int a4, __int64 a5, const wchar_t **a6)
{
  int v10; // ebx
  const wchar_t *v11; // r8
  __int64 v12; // r8
  const wchar_t *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]

  v18 = 0LL;
  v21 = 0LL;
  *a6 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v10 = sub_180253658(v21, &v18);
  if ( v10 >= 0 )
  {
    v11 = L"CI.Show";
    if ( !a3 )
      v11 = L"CI.Hide";
    v10 = sub_1802567E4(a1, &unk_1806AE234, v11, v18);
    if ( v10 >= 0 )
    {
      v19 = 0LL;
      sub_180008184(&v19);
      v10 = sub_180256AD8(a1, (unsigned int)L"ImageOverlay", a2, a4, (__int64)&v19);
      if ( v10 >= 0 )
      {
        v13 = L"TimeToRender";
        if ( !a3 )
          v13 = L"Lifetime";
        v10 = sub_18025665C(a1, v13, v12, v19);
        if ( v10 >= 0 )
        {
          v10 = sub_180256720(v14, L"Properties", v19, v18);
          if ( v10 >= 0 )
          {
            v10 = sub_180257524(v15, v18, a6);
            if ( v10 >= 0 && (qword_18075F640 & 8) != 0 )
              sub_1800E847C(v16, &stru_18065BB60, *a6);
          }
        }
      }
      sub_180008184(&v19);
    }
  }
  sub_180008184(&v18);
  return (unsigned int)v10;
}
