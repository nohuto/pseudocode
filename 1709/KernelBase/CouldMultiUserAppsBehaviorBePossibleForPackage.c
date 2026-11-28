/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x18007BD50
 * Callers:
 *     <none>
 * Callees:
 *     PackageFamilyNameFromFullName @ 0x180002DB0 (PackageFamilyNameFromFullName.c)
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(WCHAR *this, int *a2)
{
  const unsigned __int16 *v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // rsi
  int v8; // ebx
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
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 10 )
  {
    v8 = 1;
    goto LABEL_15;
  }
  pulDeviceFamily = 65;
  v6 = PackageFamilyNameFromFullName(this, &pulDeviceFamily, packageFamilyName);
  if ( !v6 )
  {
    v7 = 0LL;
    lpString2[0] = L"signin_cw5n1h2txyewy";
    lpString2[1] = L"HoloShell_cw5n1h2txyewy";
    v8 = 1;
    while ( CompareStringOrdinal(packageFamilyName, -1, lpString2[v7], -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v7 >= 2 )
      {
        v8 = 0;
        break;
      }
    }
LABEL_15:
    if ( !(unsigned int)ARI::Internal::VerifyPackageFullName((ARI::Internal *)this, v5) )
    {
      *a2 = v8;
      return 0LL;
    }
    return 2147942487LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4C,
           (__int64)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
           (const char *)v6);
}
