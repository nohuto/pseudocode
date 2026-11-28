/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C019517C
 * Callers:
 *     IndicateDropAudit @ 0x1C00346F8 (IndicateDropAudit.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C013F61C (AleGetEnterpriseIdAndPolicyFlags.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C007AB48 (GetEnterpriseContext.c)
 *     EnterpriseContextLibMemAlloc @ 0x1C007B05C (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  struct _SECURITY_SUBJECT_CONTEXT *v3; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v4; // rbx
  PACCESS_TOKEN ClientToken; // rax
  unsigned int EnterpriseContext; // eax
  PSECURITY_SUBJECT_CONTEXT v7; // rbx
  unsigned int v8; // edi
  PACCESS_TOKEN v10; // [rsp+20h] [rbp-28h] BYREF
  PSECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]

  v3 = (struct _SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(32LL, (__int64)a2);
  v4 = v3;
  if ( !v3 )
    return 3221225495LL;
  SeCaptureSubjectContext(v3);
  ClientToken = v4->ClientToken;
  SubjectContext = v4;
  if ( !ClientToken )
    ClientToken = v4->PrimaryToken;
  v13 = 0LL;
  v12 = 0LL;
  v10 = ClientToken;
  EnterpriseContext = GetEnterpriseContext((__int64)&v10, a2);
  v7 = SubjectContext;
  v8 = EnterpriseContext;
  if ( SubjectContext )
  {
    SeReleaseSubjectContext(SubjectContext);
    ExFreePoolWithTag(v7, 0);
  }
  return v8;
}
