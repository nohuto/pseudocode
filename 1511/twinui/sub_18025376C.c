/*
 * XREFs of sub_18025376C @ 0x18025376C
 * Callers:
 *     sub_18025382C @ 0x18025382C (sub_18025382C.c)
 *     sub_180253AA0 @ 0x180253AA0 (sub_180253AA0.c)
 *     sub_1802549C4 @ 0x1802549C4 (sub_1802549C4.c)
 *     sub_180254CD4 @ 0x180254CD4 (sub_180254CD4.c)
 *     sub_18025654C @ 0x18025654C (sub_18025654C.c)
 *     sub_180256DE0 @ 0x180256DE0 (sub_180256DE0.c)
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 *     sub_1802583A8 @ 0x1802583A8 (sub_1802583A8.c)
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 *     sub_180258760 @ 0x180258760 (sub_180258760.c)
 *     sub_18025A798 @ 0x18025A798 (sub_18025A798.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802534E8 @ 0x1802534E8 (sub_1802534E8.c)
 */

__int64 __fastcall sub_18025376C(__int64 a1, _QWORD *a2)
{
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  v5 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonArray", 0x1Cu, 0x1Bu);
  return sub_1802534E8(v5, a2);
}
