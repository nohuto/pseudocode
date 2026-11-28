/*
 * XREFs of GetProxyDllInfo @ 0x180053740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

GUID *__fastcall GetProxyDllInfo(_QWORD *a1, GUID **a2)
{
  GUID *result; // rax

  *a1 = &aProxyFileList;
  result = &CLSID_PSFactoryBuffer;
  *a2 = &CLSID_PSFactoryBuffer;
  return result;
}
