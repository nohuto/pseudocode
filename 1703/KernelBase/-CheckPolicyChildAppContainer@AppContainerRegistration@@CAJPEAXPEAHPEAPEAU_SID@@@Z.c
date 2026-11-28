/*
 * XREFs of ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x180078A24
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180005378 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     GetPackageFamilyNameFromToken @ 0x180041B50 (GetPackageFamilyNameFromToken.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18006B684 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::CheckPolicyChildAppContainer(HANDLE token, int *a2, struct _SID **a3)
{
  BOOL v6; // eax
  unsigned int PackageFamilyNameFromToken; // eax
  void **v9; // r8
  __int64 v10; // rdx
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _PS_PKG_CLAIM v13; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  AppModelPolicy_GetPolicy_Internal(token, 33, &packageFamilyNameLength, &v13, &v12);
  v6 = packageFamilyNameLength == 2162689;
  *a2 = v6;
  if ( !v6 )
    return 0LL;
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(token, &packageFamilyNameLength, packageFamilyName);
  if ( PackageFamilyNameFromToken )
  {
    v10 = 500LL;
  }
  else
  {
    PackageFamilyNameFromToken = ARI::Internal::PackageSidFromFamilyName(
                                   (ARI::Internal *)packageFamilyName,
                                   (unsigned __int16 *)a3,
                                   v9);
    if ( !PackageFamilyNameFromToken )
      return 0LL;
    v10 = 502LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v10,
           (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)PackageFamilyNameFromToken);
}
