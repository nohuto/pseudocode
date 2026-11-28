/*
 * XREFs of InitSubjectByTokenPointer @ 0x1C00172F8
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C0016CA4 (SrpGetEnterpriseContext.c)
 *     SrpGetEnterpriseId @ 0x1C0016CEC (SrpGetEnterpriseId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitSubjectByTokenPointer(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  struct _SECURITY_SUBJECT_CONTEXT *v3; // rbx
  PACCESS_TOKEN ClientToken; // rax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax

  v3 = a1;
  if ( a1 )
  {
    a2[1] = 0LL;
  }
  else
  {
    PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x74436E45u);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225495LL;
    SeCaptureSubjectContext(PoolWithTag);
    a2[1] = v3;
  }
  ClientToken = v3->ClientToken;
  if ( !v3->ClientToken )
    ClientToken = v3->PrimaryToken;
  a2[2] = 0LL;
  *a2 = ClientToken;
  return 0LL;
}
