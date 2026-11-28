/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C012FD2C
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00B4010 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C01303D0 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
