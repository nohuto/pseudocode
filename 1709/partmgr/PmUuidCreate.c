/*
 * XREFs of PmUuidCreate @ 0x1C00249DC
 * Callers:
 *     PmIsRedundantPath @ 0x1C00241D4 (PmIsRedundantPath.c)
 *     PmUpdateIdsGpt @ 0x1C00247CC (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C0024934 (PmUpdateIdsMbr.c)
 * Callees:
 *     <none>
 */

int __fastcall PmUuidCreate(UUID *a1)
{
  ULONG64 v2; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v2) = ExUuidCreate(a1);
  if ( (v2 & 0x80000000) != 0LL )
  {
    *(_QWORD *)&a1->Data1 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    v2 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    *(_QWORD *)a1->Data4 = v2;
  }
  return v2;
}
