/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C0179CA4
 * Callers:
 *     FlIfStart @ 0x1C00AD600 (FlIfStart.c)
 *     FlIfStop @ 0x1C0179B20 (FlIfStop.c)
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
