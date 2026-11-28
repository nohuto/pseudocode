/*
 * XREFs of sub_180571168 @ 0x180571168
 * Callers:
 *     sub_1805710D4 @ 0x1805710D4 (sub_1805710D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_180113D68 @ 0x180113D68 (sub_180113D68.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     sub_180569D78 @ 0x180569D78 (sub_180569D78.c)
 */

__int64 sub_180571168(__int64 a1, __int64 a2, const WCHAR *a3, ...)
{
  const WCHAR *v3; // rax
  int v6; // ebx
  __int64 v7; // rdx
  const WCHAR *v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, const WCHAR *);
  v3 = &pszDefault;
  if ( a3 )
    v3 = a3;
  v9 = v3;
  v6 = sub_180113DF4(a1 + 320, (__int64 *)va);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    sub_180008184((__int64 *)va);
    v6 = sub_180569D78(a2, v7, (const WCHAR **)va);
    if ( v6 >= 0 )
    {
      v6 = sub_1800B7950((__int64 *)(a1 + 304), (__int64)&xmmword_18061FF20, (__int64)v9, 2);
      if ( v6 >= 0 )
        v6 = sub_180113D68(a1 + 392, &pszDefault, 0);
    }
    sub_180008184((__int64 *)va);
  }
  return (unsigned int)v6;
}
