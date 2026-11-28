/*
 * XREFs of sub_180592FD8 @ 0x180592FD8
 * Callers:
 *     sub_1801ED488 @ 0x1801ED488 (sub_1801ED488.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180592EAC @ 0x180592EAC (sub_180592EAC.c)
 *     sub_180592F78 @ 0x180592F78 (sub_180592F78.c)
 */

LSTATUS __fastcall sub_180592FD8(__int64 a1, _WORD *a2)
{
  char v3; // bl
  HKEY v4; // rcx
  LSTATUS result; // eax
  HKEY v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-238h]
  __int64 v8; // [rsp+20h] [rbp-238h]
  __int64 v9; // [rsp+28h] [rbp-230h]
  __int64 v10; // [rsp+28h] [rbp-230h]
  __int64 v11; // [rsp+30h] [rbp-228h] BYREF
  __int64 v12; // [rsp+38h] [rbp-220h]
  __int64 v13; // [rsp+40h] [rbp-218h]

  v3 = a2 && *a2 == 46;
  if ( (int)sub_180592F78((__int64)a2, v3, 0, (wchar_t *)&v11, v7, v9, v11, v12, v13) >= 0 )
    sub_180592EAC(v4, (const WCHAR *)&v11, v3, v3 != 0);
  result = sub_180592F78((__int64)a2, v3, 1, (wchar_t *)&v11, v8, v10, v11, v12, v13);
  if ( result >= 0 )
    return sub_180592EAC(v6, (const WCHAR *)&v11, 0, 1);
  return result;
}
