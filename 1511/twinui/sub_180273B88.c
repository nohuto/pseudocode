/*
 * XREFs of sub_180273B88 @ 0x180273B88
 * Callers:
 *     sub_180273E48 @ 0x180273E48 (sub_180273E48.c)
 *     sub_180273F00 @ 0x180273F00 (sub_180273F00.c)
 *     sub_1802744E0 @ 0x1802744E0 (sub_1802744E0.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_1802536E0 @ 0x1802536E0 (sub_1802536E0.c)
 */

__int64 __fastcall sub_180273B88(__int64 *a1)
{
  __int64 result; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  result = sub_180253658(v4, a1);
  if ( (int)result >= 0 )
  {
    v4 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonValue", 0x1Cu, 0x1Bu);
    return sub_1802536E0(v4, a1 + 1);
  }
  return result;
}
