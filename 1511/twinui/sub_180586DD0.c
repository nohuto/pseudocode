/*
 * XREFs of sub_180586DD0 @ 0x180586DD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18058B2E4 @ 0x18058B2E4 (sub_18058B2E4.c)
 */

int __fastcall sub_180586DD0(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int result; // eax
  bool v6; // sf
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-148h] BYREF
  UINT32 packageRelativeApplicationIdLength[3]; // [rsp+34h] [rbp-144h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-138h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+D0h] [rbp-A8h] BYREF

  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength[0] = 65;
  result = ParseApplicationUserModelId(
             a2,
             &packageFamilyNameLength,
             packageFamilyName,
             packageRelativeApplicationIdLength,
             packageRelativeApplicationId);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    return sub_18058B2E4(packageFamilyName, a2, a3);
  return result;
}
