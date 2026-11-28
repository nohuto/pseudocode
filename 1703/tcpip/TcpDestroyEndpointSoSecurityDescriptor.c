/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C012A208
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C009F960 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C012A870 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
