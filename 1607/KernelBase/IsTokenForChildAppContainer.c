/*
 * XREFs of IsTokenForChildAppContainer @ 0x180006908
 * Callers:
 *     AppXPreCreationExtension @ 0x18000B930 (AppXPreCreationExtension.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x18000C618 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8B14 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsTokenForChildAppContainer(HANDLE TokenHandle, bool *a2)
{
  NTSTATUS InformationToken; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // rdx
  int ReturnLength; // [rsp+20h] [rbp-88h]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-78h] BYREF
  ULONG v10[3]; // [rsp+34h] [rbp-74h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(TokenInformation, 0, 0x4CuLL);
  v10[0] = 76;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, v10);
  v5 = InformationToken;
  if ( InformationToken < 0 )
  {
    v7 = 278LL;
  }
  else
  {
    if ( !TokenInformation[0] )
      return 2147942450LL;
    AppContainerSidType = NotAppContainerSidType;
    InformationToken = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
    v5 = InformationToken;
    if ( InformationToken >= 0 )
    {
      result = 0LL;
      *a2 = AppContainerSidType == ChildAppContainerSidType;
      return result;
    }
    v7 = 286LL;
  }
  wil::details::in1diag3::_Log_NtStatus(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
    (const char *)(unsigned int)InformationToken,
    ReturnLength);
  return v5;
}
