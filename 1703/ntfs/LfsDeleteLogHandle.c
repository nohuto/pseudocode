/*
 * XREFs of LfsDeleteLogHandle @ 0x1C0155EF8
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0006040 (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C0050EF0 (LfsExceptionFilter.c)
 */

void __fastcall LfsDeleteLogHandle(PERESOURCE *P)
{
  PERESOURCE v2; // rcx
  PERESOURCE v3; // rax

  if ( P && *(_WORD *)P == 2049 )
  {
    ExAcquireResourceExclusiveLite(P[7], 1u);
    --LODWORD(P[7][1].SystemResourcesList.Blink);
    v2 = P[7];
    if ( LODWORD(v2[1].SystemResourcesList.Blink) )
    {
      LfsReleaseLch((__int64)P);
    }
    else
    {
      ExDeleteResourceLite(v2);
      ExFreePoolWithTag(P[7], 0);
      P[7] = 0LL;
      v3 = P[3];
      if ( v3 )
        v3[4].ExclusiveWaiters = 0LL;
    }
    ExFreePoolWithTag(P, 0);
  }
}
