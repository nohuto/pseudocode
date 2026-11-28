/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0124220
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C009527C (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0124860 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
