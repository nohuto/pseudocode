/*
 * XREFs of ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x18001CA28
 * Callers:
 *     _lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator() @ 0x180006A60 (_lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_--operator().c)
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800064D8 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageFamilyNameFromToken @ 0x1800547F0 (GetPackageFamilyNameFromToken.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180072AFC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800D6454 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::CheckPolicyChildAppContainer(HANDLE token, int *a2, struct _SID **a3)
{
  BOOL v6; // eax
  unsigned int PackageFamilyNameFromToken; // eax
  void **v9; // r8
  unsigned int v10; // eax
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  AppModelPolicy_GetPolicy_Internal(token, 33LL, &packageFamilyNameLength, v13);
  v6 = packageFamilyNameLength == 2162689;
  *a2 = v6;
  if ( !v6 )
    return 0LL;
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(token, &packageFamilyNameLength, packageFamilyName);
  if ( PackageFamilyNameFromToken )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1E1,
             (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (const char *)PackageFamilyNameFromToken,
             (unsigned int)&v12);
  v10 = ARI::Internal::PackageSidFromFamilyName((ARI::Internal *)packageFamilyName, (unsigned __int16 *)a3, v9);
  if ( !v10 )
    return 0LL;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x1E4,
           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)v10,
           (unsigned int)"Package %ws",
           (const char *)packageFamilyName);
}
