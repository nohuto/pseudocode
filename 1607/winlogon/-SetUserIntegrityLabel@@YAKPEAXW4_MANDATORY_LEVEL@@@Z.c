/*
 * XREFs of ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x14001E920
 * Callers:
 *     CreatePrimaryTerminal @ 0x14001E480 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 */

__int64 __fastcall SetUserIntegrityLabel(HANDLE hObj, enum _MANDATORY_LEVEL a2)
{
  DWORD LastError; // ebx
  PSID SubAuthority3; // [rsp+28h] [rbp-100h]
  DWORD pSIRequested; // [rsp+60h] [rbp-C8h] BYREF
  PSID Sid; // [rsp+68h] [rbp-C0h] BYREF
  DWORD v8; // [rsp+70h] [rbp-B8h]
  _BYTE SecurityDescriptor[40]; // [rsp+78h] [rbp-B0h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp-88h] BYREF
  ACL Acl; // [rsp+B0h] [rbp-78h] BYREF

  pSIRequested = 16;
  LastError = 0;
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
  if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_d097a04c74fc3265af89db414707f36c_Traceguids, LastError);
    }
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return LastError;
}
