/*
 * XREFs of IsTokenForChildAppContainer @ 0x1800D7014
 * Callers:
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180054C58 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     AppXPreCreationExtension @ 0x1800564E0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall IsTokenForChildAppContainer(HANDLE TokenHandle, bool *a2)
{
  NTSTATUS InformationToken; // eax
  __int64 v5; // rdx
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-78h] BYREF
  ULONG ReturnLength[3]; // [rsp+34h] [rbp-74h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(TokenInformation, 0, 0x4CuLL);
  ReturnLength[0] = 76;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, ReturnLength);
  if ( InformationToken < 0 )
  {
    v5 = 289LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v5,
             (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
             (const char *)(unsigned int)InformationToken);
  }
  if ( !TokenInformation[0] )
    return 2147942450LL;
  AppContainerSidType = NotAppContainerSidType;
  InformationToken = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
  if ( InformationToken < 0 )
  {
    v5 = 297LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v5,
             (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
             (const char *)(unsigned int)InformationToken);
  }
  *a2 = AppContainerSidType == ChildAppContainerSidType;
  return 0LL;
}
