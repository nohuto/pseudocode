/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C0016CA4
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 *     EfspPostCreateGetUserInformation @ 0x1C01EE800 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C0016D4C (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x1C00172F8 (InitSubjectByTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // eax
  PSECURITY_SUBJECT_CONTEXT v5; // rbx
  unsigned int v6; // edi
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  PSECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-20h]

  result = InitSubjectByTokenPointer(a1, v7);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext(v7, a2);
    v5 = SubjectContext;
    v6 = EnterpriseContext;
    if ( SubjectContext )
    {
      SeReleaseSubjectContext(SubjectContext);
      ExFreePoolWithTag(v5, 0);
    }
    return v6;
  }
  return result;
}
