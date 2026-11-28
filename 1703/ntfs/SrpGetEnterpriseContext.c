/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C0053084
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C0210394 (EfspFileRequiresEncryption.c)
 *     EfspPostCreateGetUserInformation @ 0x1C0211410 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     DeinitSubjectWithTokenPointer @ 0x1C0052780 (DeinitSubjectWithTokenPointer.c)
 *     GetEnterpriseContext @ 0x1C00527F0 (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x1C0052A84 (InitSubjectByTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext((__int64)v5, a2);
    DeinitSubjectWithTokenPointer((__int64)v5);
    return EnterpriseContext;
  }
  return result;
}
