/*
 * XREFs of WSCInstallProvider64_32 @ 0x18007E660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCInstallProvider64_32(
        LPGUID lpProviderId,
        const WCHAR *lpszProviderDllPath,
        const LPWSAPROTOCOL_INFOW lpProtocolInfoList,
        DWORD dwNumberOfEntries,
        LPINT lpErrno)
{
  *lpErrno = 10014;
  return -1;
}
