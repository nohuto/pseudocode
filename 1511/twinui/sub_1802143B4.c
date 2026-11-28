/*
 * XREFs of sub_1802143B4 @ 0x1802143B4
 * Callers:
 *     sub_1802154F0 @ 0x1802154F0 (sub_1802154F0.c)
 *     sub_180215720 @ 0x180215720 (sub_180215720.c)
 *     sub_180215740 @ 0x180215740 (sub_180215740.c)
 *     sub_1802157B0 @ 0x1802157B0 (sub_1802157B0.c)
 * Callees:
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180206C30 @ 0x180206C30 (sub_180206C30.c)
 *     sub_180206C7C @ 0x180206C7C (sub_180206C7C.c)
 *     sub_18020DFB8 @ 0x18020DFB8 (sub_18020DFB8.c)
 */

__int64 __fastcall sub_1802143B4(__int64 a1, HSTRING a2, UINT32 a3, HSTRING *a4)
{
  unsigned int v7; // edi
  HSTRING *v8; // rax
  HSTRING v9; // rdx
  HSTRING v11; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+28h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-28h] BYREF

  string = a2;
  if ( WindowsIsStringEmpty(a2) )
  {
    v7 = -2147024809;
    v8 = sub_180206C7C(&string, L"Empty string is not allowed.");
LABEL_3:
    v9 = *v8;
    goto LABEL_10;
  }
  if ( WindowsGetStringLen(a2) > a3 )
  {
    v7 = -2147024809;
    v8 = sub_180206C30(&string, L"The string is too long.");
    goto LABEL_3;
  }
  if ( !sub_18020DFB8(&string) )
  {
    v11 = a2;
    return (unsigned int)sub_180113D20(a4, &v11);
  }
  v7 = -2147024809;
  if ( WindowsCreateStringReference(
         L"The string contains an embedded null which is not allowed.",
         0x3Au,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v9 = string;
LABEL_10:
  RoOriginateError(2147942487LL, v9);
  return v7;
}
