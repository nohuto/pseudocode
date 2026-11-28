/*
 * XREFs of sub_180206B88 @ 0x180206B88
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 * Callees:
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_180206B88(__int64 a1)
{
  char v1; // bl
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-B8h] BYREF
  PCWSTR packageFullName; // [rsp+38h] [rbp-B0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-A8h] BYREF

  v1 = 0;
  if ( (int)sub_180113E18((HSTRING *)(a1 + 80), &packageFullName) >= 0 )
  {
    packageFamilyNameLength = 65;
    if ( !PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName) )
      return CompareStringOrdinal(packageFamilyName, -1, L"windows.immersivecontrolpanel_cw5n1h2txyewy", -1, 1) == 2;
  }
  return v1;
}
