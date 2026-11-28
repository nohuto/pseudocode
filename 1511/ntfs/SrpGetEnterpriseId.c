/*
 * XREFs of SrpGetEnterpriseId @ 0x1C0016CEC
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 * Callees:
 *     GetEnterpriseId @ 0x1C0016E40 (GetEnterpriseId.c)
 *     InitSubjectByTokenPointer @ 0x1C00172F8 (InitSubjectByTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseId(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int EnterpriseId; // eax
  PSECURITY_SUBJECT_CONTEXT v5; // rbx
  unsigned int v6; // edi
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  PSECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-20h]

  result = InitSubjectByTokenPointer(a1, v7);
  if ( (int)result >= 0 )
  {
    EnterpriseId = GetEnterpriseId(v7, a2);
    v5 = SubjectContext;
    v6 = EnterpriseId;
    if ( SubjectContext )
    {
      SeReleaseSubjectContext(SubjectContext);
      ExFreePoolWithTag(v5, 0);
    }
    return v6;
  }
  return result;
}
