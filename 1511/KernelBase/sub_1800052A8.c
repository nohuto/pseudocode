/*
 * XREFs of sub_1800052A8 @ 0x1800052A8
 * Callers:
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x1800387E0 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     AppXPreCreationExtension @ 0x1800393E0 (AppXPreCreationExtension.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

int __fastcall sub_1800052A8(HANDLE TokenHandle, bool *a2)
{
  NTSTATUS InformationToken; // eax
  int result; // eax
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-78h] BYREF
  ULONG ReturnLength[3]; // [rsp+34h] [rbp-74h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF

  LOBYTE(TokenInformation[0]) = 0;
  memset_0((char *)TokenInformation + 1, 0, 0x4BuLL);
  ReturnLength[0] = 76;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, ReturnLength);
  if ( InformationToken < 0 )
    return InformationToken | 0x10000000;
  if ( TokenInformation[0] )
  {
    AppContainerSidType = NotAppContainerSidType;
    InformationToken = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
    if ( InformationToken >= 0 )
    {
      result = 0;
      *a2 = AppContainerSidType == ChildAppContainerSidType;
      return result;
    }
    return InformationToken | 0x10000000;
  }
  return -2147024846;
}
