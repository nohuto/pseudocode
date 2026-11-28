/*
 * XREFs of PmUuidCreate @ 0x1C001DD50
 * Callers:
 *     PmIsRedundantPath @ 0x1C001D52C (PmIsRedundantPath.c)
 *     PmUpdateIdsGpt @ 0x1C001DB4C (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001DCB0 (PmUpdateIdsMbr.c)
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
