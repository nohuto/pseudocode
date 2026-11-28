/*
 * XREFs of AleRedirectRecordFree @ 0x1C013BCA4
 * Callers:
 *     AleRedirectRecordDereference @ 0x1C0131164 (AleRedirectRecordDereference.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     AleRedirectRecordDereference @ 0x1C0131164 (AleRedirectRecordDereference.c)
 */

unsigned __int64 __fastcall AleRedirectRecordFree(void **a1)
{
  void *v1; // rbx
  void *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = *a1;
  v3 = (void *)*((_QWORD *)*a1 + 41);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = *((_QWORD *)v1 + 6);
  if ( v4 )
  {
    *((_QWORD *)v1 + 5) = 0LL;
    WfpAleDecrementWaitRef(v4 + 72);
  }
  if ( *((_QWORD *)v1 + 5) )
    WfpPoolFree((void **)v1 + 5);
  v5 = *((_QWORD *)v1 + 45);
  if ( v5 )
  {
    KfdAleReleaseFlowHandleForFlow(v5);
    *((_QWORD *)v1 + 45) = 0LL;
  }
  *((_QWORD *)v1 + 44) = 0LL;
  v6 = *((_QWORD *)v1 + 47);
  if ( v6 )
  {
    KfdAleReleaseFlowHandleForFlow(v6);
    *((_QWORD *)v1 + 47) = 0LL;
  }
  *((_QWORD *)v1 + 46) = 0LL;
  v7 = *((_QWORD *)v1 + 4);
  if ( v7 )
    AleRedirectRecordDereference(v7);
  return WfpPoolFree(a1);
}
