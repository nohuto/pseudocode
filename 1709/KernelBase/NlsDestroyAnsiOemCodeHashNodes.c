/*
 * XREFs of NlsDestroyAnsiOemCodeHashNodes @ 0x1800C1D84
 * Callers:
 *     NlsProcessInitialize @ 0x18002E230 (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x1800C1DCC (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800BEA34 (DestroyCPHashNode.c)
 */

BOOLEAN NlsDestroyAnsiOemCodeHashNodes()
{
  _QWORD *v0; // rcx
  BOOLEAN result; // al

  v0 = (_QWORD *)gpACPHashN;
  if ( gpOEMCPHashN != gpACPHashN )
  {
    DestroyCPHashNode((_QWORD *)gpOEMCPHashN);
    gpOEMCPHashN = 0LL;
    v0 = (_QWORD *)gpACPHashN;
  }
  result = DestroyCPHashNode(v0);
  gpACPHashN = 0LL;
  gpMACCPHashN = 0LL;
  return result;
}
