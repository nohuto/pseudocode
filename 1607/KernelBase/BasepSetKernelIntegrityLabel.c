/*
 * XREFs of BasepSetKernelIntegrityLabel @ 0x18001AFA0
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x18001A7B4 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

NTSTATUS __fastcall BasepSetKernelIntegrityLabel(HANDLE SourceHandle)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  void *HandleAttributes; // [rsp+28h] [rbp-D8h]
  HANDLE TargetHandle; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+68h] [rbp-98h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+70h] [rbp-90h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-68h] BYREF
  ACL Acl; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  *(_WORD *)&IdentifierAuthority.Value[4] = 4096;
  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  TargetHandle = 0LL;
  result = NtDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0xF000Fu,
             0,
             0);
  if ( result >= 0 )
  {
    v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v3 >= 0 )
    {
      v3 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v3 >= 0 )
      {
        v3 = RtlCreateAcl(&Acl, 0x58u, 2u);
        if ( v3 >= 0 )
        {
          LODWORD(HandleAttributes) = 1;
          v3 = RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, HandleAttributes);
          if ( v3 >= 0 )
          {
            v3 = RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
            if ( v3 >= 0 )
              v3 = NtSetSecurityObject(TargetHandle, 0x10u, SecurityDescriptor);
          }
        }
      }
    }
    NtClose(TargetHandle);
    if ( Sid )
      RtlFreeSid(Sid);
    return v3;
  }
  return result;
}
