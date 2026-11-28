/*
 * XREFs of sub_1802537CC @ 0x1802537CC
 * Callers:
 *     sub_180237E74 @ 0x180237E74 (sub_180237E74.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802536E0 @ 0x1802536E0 (sub_1802536E0.c)
 */

__int64 __fastcall sub_1802537CC(__int64 a1)
{
  __int64 *v1; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  v1 = (__int64 *)(a1 + 16);
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonValue", 0x1Cu, 0x1Bu);
  return sub_1802536E0(v4, v1);
}
