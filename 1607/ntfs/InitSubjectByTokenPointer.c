/*
 * XREFs of InitSubjectByTokenPointer @ 0x1C000F66C
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C000F104 (SrpGetEnterpriseContext.c)
 *     SrpGetEvaluationFlags @ 0x1C0051F88 (SrpGetEvaluationFlags.c)
 * Callees:
 *     EnterpriseContextLibMemAlloc @ 0x1C0051E70 (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall InitSubjectByTokenPointer(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  struct _SECURITY_SUBJECT_CONTEXT *v3; // rbx
  PACCESS_TOKEN ClientToken; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v6; // rax

  v3 = a1;
  if ( a1 )
  {
    a2[1] = 0LL;
  }
  else
  {
    v6 = (struct _SECURITY_SUBJECT_CONTEXT *)EnterpriseContextLibMemAlloc(32LL);
    v3 = v6;
    if ( !v6 )
      return 3221225495LL;
    SeCaptureSubjectContext(v6);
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
