/*
 * XREFs of SrpDeleteEnterpriseContext @ 0x1C007BAE8
 * Callers:
 *     IndicateDropAudit @ 0x1C00346F8 (IndicateDropAudit.c)
 *     GetEnterpriseContext @ 0x1C007AB48 (GetEnterpriseContext.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseContext(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
