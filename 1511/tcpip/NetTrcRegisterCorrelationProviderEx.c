/*
 * XREFs of NetTrcRegisterCorrelationProviderEx @ 0x1C00AE518
 * Callers:
 *     TcpipStartTrace @ 0x1C01DECD8 (TcpipStartTrace.c)
 *     IdpMainInit @ 0x1C020C674 (IdpMainInit.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NetTrcRegisterCorrelationProviderEx(__int128 *a1)
{
  NTSTATUS result; // eax
  __int128 *v2; // rbx

  result = 0;
  v2 = (__int128 *)&Microsoft_Windows_Networking_CorrelationId;
  if ( Microsoft_Windows_Networking_CorrelationHandle
    || (result = EtwRegister(
                   &Microsoft_Windows_Networking_CorrelationId,
                   Microsoft_Windows_Networking_Correlation_EtwEnableCallback,
                   0LL,
                   &Microsoft_Windows_Networking_CorrelationHandle)) == 0 )
  {
    if ( a1 )
      v2 = a1;
    Microsoft_Windows_Networking_ProviderId = *v2;
  }
  return result;
}
