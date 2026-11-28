/*
 * XREFs of ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x14001E870
 * Callers:
 *     CreatePrimaryTerminal @ 0x14001E3C0 (CreatePrimaryTerminal.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall SetUserIntegrityLabel(HANDLE hObj, enum _MANDATORY_LEVEL a2)
{
  DWORD LastError; // ebx
  PSID SubAuthority3; // [rsp+28h] [rbp-F0h]
  PSID Sid; // [rsp+60h] [rbp-B8h] BYREF
  DWORD pSIRequested[2]; // [rsp+68h] [rbp-B0h] BYREF
  char SecurityDescriptor; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v9[39]; // [rsp+71h] [rbp-A7h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-80h] BYREF
  ACL Acl; // [rsp+A0h] [rbp-78h] BYREF

  pSIRequested[0] = 16;
  LastError = 0;
  SecurityDescriptor = 0;
  memset_0(v9, 0, sizeof(v9));
  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 4096;
  RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
  RtlCreateSecurityDescriptor(&SecurityDescriptor, 1u);
  RtlCreateAcl(&Acl, 0x58u, 2u);
  LODWORD(SubAuthority3) = 1;
  RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, SubAuthority3);
  RtlSetSaclSecurityDescriptor(&SecurityDescriptor, 1u, &Acl, 0);
  if ( !SetUserObjectSecurity(hObj, pSIRequested, &SecurityDescriptor) )
  {
    LastError = GetLastError();
    pSIRequested[1] = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids, LastError);
    }
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return LastError;
}
