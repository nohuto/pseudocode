/*
 * XREFs of EfspOnlineEncryptionAccessCheck @ 0x1C0054BD8
 * Callers:
 *     EfsFileControl @ 0x1C021DCD0 (EfsFileControl.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 */

char __fastcall EfspOnlineEncryptionAccessCheck(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        int a2,
        __int64 a3,
        int a4,
        char a5)
{
  BOOLEAN v8; // bl
  GENERIC_MAPPING *GenericMapping; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-38h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-30h] BYREF
  NTSTATUS AccessStatus; // [rsp+A0h] [rbp+18h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v8 = 0;
  GrantedAccess = 0;
  AccessStatus = 0;
  if ( a5 && (!a2 && (a4 & 0x8000000) != 0 || (unsigned int)(a2 - 8) <= 1) )
  {
    if ( SecurityDescriptor )
    {
      SeCaptureSubjectContext(&SubjectContext);
      GenericMapping = IoGetFileObjectGenericMapping();
      v8 = SeAccessCheck(
             SecurityDescriptor,
             &SubjectContext,
             0,
             0x183u,
             0,
             0LL,
             GenericMapping,
             1,
             &GrantedAccess,
             &AccessStatus);
      SeReleaseSubjectContext(&SubjectContext);
    }
    else
    {
      return 1;
    }
  }
  return v8;
}
