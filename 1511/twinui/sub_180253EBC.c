/*
 * XREFs of sub_180253EBC @ 0x180253EBC
 * Callers:
 *     sub_18023BCA8 @ 0x18023BCA8 (sub_18023BCA8.c)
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

__int64 __fastcall sub_180253EBC(__int64 a1, __int64 a2, char a3, const wchar_t **a4)
{
  int v7; // ebx
  const wchar_t *v8; // r8
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]

  *a4 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v7 = sub_180253658(v15, &v13);
  if ( v7 >= 0 )
  {
    v8 = L"CI.AppResume";
    if ( !a3 )
      v8 = L"CI.AppExit";
    v7 = sub_1802567E4(a1, &unk_1806AE234, v8, v13);
    if ( v7 >= 0 )
    {
      v7 = sub_18025665C(a1, L"TS", v9, v13);
      if ( v7 >= 0 )
      {
        v7 = sub_180257524(v10, v13, a4);
        if ( v7 >= 0 && (qword_18075F640 & 8) != 0 )
          sub_1800E847C(v11, &stru_1806592B0, *a4);
      }
    }
  }
  sub_180008184(&v13);
  return (unsigned int)v7;
}
