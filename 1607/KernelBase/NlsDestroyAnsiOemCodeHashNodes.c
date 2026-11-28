/*
 * XREFs of NlsDestroyAnsiOemCodeHashNodes @ 0x1800AC3BC
 * Callers:
 *     NlsProcessInitialize @ 0x18001D6FC (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x1800AC40C (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800A9950 (DestroyCPHashNode.c)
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
