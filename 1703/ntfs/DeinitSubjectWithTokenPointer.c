/*
 * XREFs of DeinitSubjectWithTokenPointer @ 0x1C0052780
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C0053084 (SrpGetEnterpriseContext.c)
 *     SrpGetEvaluationFlags @ 0x1C0053100 (SrpGetEvaluationFlags.c)
 * Callees:
 *     <none>
 */

void __fastcall DeinitSubjectWithTokenPointer(__int64 a1)
{
  struct _SECURITY_SUBJECT_CONTEXT *v2; // rcx

  v2 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)a1 = 0LL;
    SeReleaseSubjectContext(v2);
    ExFreePoolWithTag(*(PVOID *)(a1 + 8), 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
