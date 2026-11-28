/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C0187C30
 * Callers:
 *     FlIfStart @ 0x1C0098190 (FlIfStart.c)
 *     FlIfStop @ 0x1C0187AB0 (FlIfStop.c)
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
