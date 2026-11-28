/*
 * XREFs of InitSubjectByTokenPointer @ 0x1C0052A84
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C0053084 (SrpGetEnterpriseContext.c)
 *     SrpGetEvaluationFlags @ 0x1C0053100 (SrpGetEvaluationFlags.c)
 * Callees:
 *     EnterpriseContextLibMemAlloc @ 0x1C00527BC (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall InitSubjectByTokenPointer(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  struct _SECURITY_SUBJECT_CONTEXT *v3; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *v4; // rax
  PACCESS_TOKEN ClientToken; // rax

  v3 = a1;
  if ( a1 )
  {
    a2[1] = 0LL;
  }
  else
  {
    v4 = (struct _SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(32LL, (__int64)a2);
    v3 = v4;
    if ( !v4 )
      return 3221225495LL;
    SeCaptureSubjectContext(v4);
    a2[1] = v3;
  }
  ClientToken = v3->ClientToken;
  if ( !v3->ClientToken )
    ClientToken = v3->PrimaryToken;
  a2[3] = 0LL;
  a2[2] = 0LL;
  *a2 = ClientToken;
  return 0LL;
}
