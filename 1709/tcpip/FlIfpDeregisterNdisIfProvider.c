/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C01A0A74
 * Callers:
 *     FlIfStart @ 0x1C00B9D90 (FlIfStart.c)
 *     FlIfStop @ 0x1C01A08F0 (FlIfStop.c)
 * Callees:
 *     <none>
 */

void __fastcall FlIfpDeregisterNdisIfProvider(NDIS_HANDLE *a1)
{
  if ( a1 )
  {
    NdisIfDeregisterProvider(*a1);
    *a1 = 0LL;
  }
}
