/*
 * XREFs of sub_180254F6C @ 0x180254F6C
 * Callers:
 *     sub_18023CBC4 @ 0x18023CBC4 (sub_18023CBC4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257420 @ 0x180257420 (sub_180257420.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 *     sub_180257600 @ 0x180257600 (sub_180257600.c)
 */

__int64 __fastcall sub_180254F6C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, const wchar_t **a5)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]

  v15 = 0LL;
  v17 = 0LL;
  *a5 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v8 = sub_180253658(v17, &v15);
  if ( v8 >= 0 )
  {
    v8 = sub_1802567E4(a1, &unk_1806AE234, L"CI.ModeChange", v15);
    if ( v8 >= 0 )
    {
      v8 = sub_18025665C(a1, L"TS", v9, v15);
      if ( v8 >= 0 )
      {
        v11 = sub_180257600(v10, a3);
        v8 = sub_1802567E4(a1, L"ViewMode", v11, v15);
        if ( v8 >= 0 )
        {
          v8 = sub_180257420(a1, a4, v15);
          if ( v8 >= 0 )
          {
            v8 = sub_180257524(v12, v15, a5);
            if ( v8 >= 0 && (qword_18075F640 & 8) != 0 )
              sub_1800E847C(v13, &stru_180659970, *a5);
          }
        }
      }
    }
  }
  sub_180008184(&v15);
  return (unsigned int)v8;
}
