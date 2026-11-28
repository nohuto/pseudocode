/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C012A660
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C007D5F4 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C012AC90 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
