/*
 * XREFs of sub_180255E18 @ 0x180255E18
 * Callers:
 *     sub_18023DF6C @ 0x18023DF6C (sub_18023DF6C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 */

__int64 __fastcall sub_180255E18(__int64 a1, __int64 a2, __int64 a3, const wchar_t **a4)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]

  *a4 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v7 = sub_180253658(v14, &v12);
  if ( v7 >= 0 )
  {
    v7 = sub_1802567E4(a1, &unk_1806AE234, L"CI.TemplateReq", v12);
    if ( v7 >= 0 )
    {
      v7 = sub_18025665C(a1, L"TS", v8, v12);
      if ( v7 >= 0 )
      {
        v7 = sub_1802567E4(a1, L"TN", a3, v12);
        if ( v7 >= 0 )
        {
          v7 = sub_180257524(v9, v12, a4);
          if ( v7 >= 0 && (qword_18075F640 & 8) != 0 )
            sub_1800E847C(v10, &stru_18065AC20, *a4);
        }
      }
    }
  }
  sub_180008184(&v12);
  return (unsigned int)v7;
}
