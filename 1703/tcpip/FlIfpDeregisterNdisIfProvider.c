/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C018F608
 * Callers:
 *     FlIfStart @ 0x1C00AD1F0 (FlIfStart.c)
 *     FlIfStop @ 0x1C018F480 (FlIfStop.c)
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
