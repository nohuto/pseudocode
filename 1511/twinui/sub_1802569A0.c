/*
 * XREFs of sub_1802569A0 @ 0x1802569A0
 * Callers:
 *     sub_18025382C @ 0x18025382C (sub_18025382C.c)
 *     sub_180253AA0 @ 0x180253AA0 (sub_180253AA0.c)
 *     sub_180258C8C @ 0x180258C8C (sub_180258C8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 */

__int64 __fastcall sub_1802569A0(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]

  *a4 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v8 = sub_180253658(v15, &v13);
  if ( v8 >= 0 )
  {
    v8 = sub_1802567E4(a1, word_1806AE234, (const WCHAR *)L"L.MergeUpdate", v13);
    if ( v8 >= 0 )
    {
      v8 = sub_180257338(a1, a2, v13);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          if ( (unsigned int)(a3 - 1) >= 2 )
          {
            v8 = -2147418113;
            goto LABEL_11;
          }
          v10 = sub_18025665C(a1, (const WCHAR *)L"V", v9, v13);
        }
        else
        {
          v10 = sub_1802567E4(a1, (const WCHAR *)L"S", (const WCHAR *)L"Removed", v13);
        }
        v8 = v10;
        if ( v10 >= 0 )
        {
          v11 = v13;
          v13 = 0LL;
          *a4 = v11;
        }
      }
    }
  }
LABEL_11:
  sub_180008184(&v13);
  return (unsigned int)v8;
}
