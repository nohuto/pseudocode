/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180075E20
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180019AC0 (PackageFamilyNameFromFullName.c)
 *     CompareStringOrdinal @ 0x18001A380 (CompareStringOrdinal.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(ARI::Internal *this, _DWORD *a2)
{
  unsigned __int8 v5; // di
  const unsigned __int16 *v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rsi
  BOOL bIgnoreCase; // [rsp+20h] [rbp-E8h]
  DWORD pulDeviceFamily; // [rsp+30h] [rbp-D8h] BYREF
  LPCWCH lpString2[3]; // [rsp+38h] [rbp-D0h]
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( !this || !a2 )
    return 2147942487LL;
  if ( !RtlIsMultiUsersInSessionSku() )
  {
    *a2 = 0;
    return 0LL;
  }
  pulDeviceFamily = 0;
  v5 = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 10 )
  {
LABEL_14:
    v5 = 1;
LABEL_15:
    if ( !(unsigned int)ARI::Internal::VerifyPackageFullName(this, v6) )
    {
      *a2 = v5;
      return 0LL;
    }
    return 2147942487LL;
  }
  pulDeviceFamily = 65;
  v7 = PackageFamilyNameFromFullName((PCWSTR)this, &pulDeviceFamily, packageFamilyName);
  if ( !v7 )
  {
    v8 = 0LL;
    lpString2[0] = L"signin_cw5n1h2txyewy";
    lpString2[1] = L"HoloShell_cw5n1h2txyewy";
    while ( CompareStringOrdinal(packageFamilyName, -1, lpString2[v8], -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v8 >= 2 )
        goto LABEL_15;
    }
    goto LABEL_14;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4C,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
           (const char *)v7,
           bIgnoreCase);
}
