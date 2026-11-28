/*
 * XREFs of GetCurrentApplicationUserModelId @ 0x180056A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetCurrentApplicationUserModelId(UINT32 *applicationUserModelIdLength, PWSTR applicationUserModelId)
{
  return GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, applicationUserModelIdLength, applicationUserModelId);
}
