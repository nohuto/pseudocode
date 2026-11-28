/*
 * XREFs of sub_180253FDC @ 0x180253FDC
 * Callers:
 *     sub_18023C704 @ 0x18023C704 (sub_18023C704.c)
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

__int64 __fastcall sub_180253FDC(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, const wchar_t **a5)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]

  v17 = 0LL;
  v19 = 0LL;
  *a5 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v8 = sub_180253658(v19, &v17);
  if ( v8 >= 0 )
  {
    v8 = sub_1802567E4(a1, L"Name", L"PagePreview", v17);
    if ( v8 >= 0 )
    {
      v10 = sub_180256BEC(v9, a2);
      v8 = sub_1802567E4(a1, L"Type", v10, v17);
      if ( v8 >= 0 )
      {
        v8 = sub_18025665C(a1, L"TS", v11, v17);
        if ( v8 >= 0 )
        {
          v13 = sub_180257600(v12, a4);
          v8 = sub_1802567E4(a1, L"ViewMode", v13, v17);
          if ( v8 >= 0 )
          {
            v8 = sub_180257524(v14, v17, a5);
            if ( v8 >= 0 && (qword_18075F640 & 8) != 0 )
              sub_1800E847C(v15, &stru_18065BE20, *a5);
          }
        }
      }
    }
  }
  sub_180008184(&v17);
  return (unsigned int)v8;
}
