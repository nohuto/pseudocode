/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180073180
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x180013370 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180013590 (PackageFamilyNameFromFullName.c)
 *     CompareStringOrdinal @ 0x180013CC0 (CompareStringOrdinal.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800B9420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(ARI::Internal *this, _DWORD *a2)
{
  int v2; // ebx
  char v6; // bp
  const unsigned __int16 *v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // rdi
  BOOL bIgnoreCase; // [rsp+20h] [rbp-D8h]
  DWORD pulDeviceFamily[2]; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v2 = 0;
  if ( !this || !a2 )
    return 2147942487LL;
  if ( !RtlIsMultiUsersInSessionSku() )
  {
LABEL_4:
    *a2 = v2;
    return 0LL;
  }
  pulDeviceFamily[0] = 0;
  v6 = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] != 10 )
  {
LABEL_13:
    v6 = 1;
LABEL_14:
    if ( !(unsigned int)ARI::Internal::VerifyPackageFullName(this, v7) )
    {
      LOBYTE(v2) = v6 != 0;
      goto LABEL_4;
    }
    return 2147942487LL;
  }
  pulDeviceFamily[0] = 65;
  v8 = PackageFamilyNameFromFullName((PCWSTR)this, pulDeviceFamily, packageFamilyName);
  if ( !v8 )
  {
    v9 = 0LL;
    *(_QWORD *)pulDeviceFamily = L"signin_cw5n1h2txyewy";
    while ( CompareStringOrdinal(packageFamilyName, -1, *(LPCWCH *)&pulDeviceFamily[2 * v9], -1, 1) != 2 )
    {
      if ( ++v9 )
        goto LABEL_14;
    }
    goto LABEL_13;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4C,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
           (const char *)v8,
           bIgnoreCase);
}
