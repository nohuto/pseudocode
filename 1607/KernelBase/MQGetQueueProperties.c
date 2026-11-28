/*
 * XREFs of MQGetQueueProperties @ 0x1800CEDE0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

HRESULT __stdcall MQGetQueueProperties(LPCWSTR lpwcsFormatName, MQQUEUEPROPS *pQueueProps)
{
  if ( pQueueProps )
    memset_0(pQueueProps, 0, sizeof(MQQUEUEPROPS));
  return -2147024769;
}
