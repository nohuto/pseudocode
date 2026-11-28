/*
 * XREFs of sub_1800343FC @ 0x1800343FC
 * Callers:
 *     sub_180034854 @ 0x180034854 (sub_180034854.c)
 *     sub_18003492C @ 0x18003492C (sub_18003492C.c)
 *     sub_180034A18 @ 0x180034A18 (sub_180034A18.c)
 *     sub_1803D4834 @ 0x1803D4834 (sub_1803D4834.c)
 *     sub_1803DEA34 @ 0x1803DEA34 (sub_1803DEA34.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800343FC(__int64 a1, __int64 a2)
{
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v5 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.PropertyValue");
  return RoGetActivationFactory(v5, &unk_1805EF240, a2);
}
