/*
 * XREFs of ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x18001C798
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C434 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800D6C2C (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 * Callees:
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::IsChildAppContainerSid(void *const a1, int *a2)
{
  NTSTATUS v3; // eax
  int v5; // [rsp+20h] [rbp-18h]
  char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+50h] [rbp+18h] BYREF

  v3 = RtlGetAppContainerSidType(a1, &AppContainerSidType);
  if ( v3 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x59,
             (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (const char *)(unsigned int)v3,
             v5);
  if ( AppContainerSidType == ChildAppContainerSidType )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( AppContainerSidType == ParentAppContainerSidType )
  {
    *a2 = 0;
    return 0LL;
  }
  LODWORD(v6) = AppContainerSidType;
  wil::details::in1diag3::Return_HrMsg_NoOriginate(
    retaddr,
    (void *)0x65,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)0x80070057LL,
    (int)"SidType %u",
    v6);
  return 2147942487LL;
}
