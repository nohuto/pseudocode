/*
 * XREFs of ?SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140027C20
 * Callers:
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001C440 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 */

__int64 __fastcall SetKernelIntegrityLabel(HANDLE Handle, enum _MANDATORY_LEVEL a2)
{
  unsigned __int32 v3; // ebx
  PSID SubAuthority3; // [rsp+28h] [rbp-F0h]
  PSID Sid; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+68h] [rbp-B0h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+90h] [rbp-88h] BYREF
  ACL Acl; // [rsp+A0h] [rbp-78h] BYREF

  memset_0(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 4096;
  RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  RtlCreateAcl(&Acl, 0x58u, 2u);
  LODWORD(SubAuthority3) = 1;
  RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, SubAuthority3);
  RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
  v3 = NtSetSecurityObject(Handle, 0x10u, SecurityDescriptor);
  if ( Sid )
    RtlFreeSid(Sid);
  return v3;
}
