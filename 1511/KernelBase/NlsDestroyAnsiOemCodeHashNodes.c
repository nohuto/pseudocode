/*
 * XREFs of NlsDestroyAnsiOemCodeHashNodes @ 0x1800AD4AC
 * Callers:
 *     NlsProcessInitialize @ 0x18002B350 (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x1800AD4FC (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800AAA90 (DestroyCPHashNode.c)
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
