/*
 * XREFs of GetApplicationRestartSettings @ 0x180006F60
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B228 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall GetApplicationRestartSettings(
        HANDLE hProcess,
        PWSTR pwzCommandline,
        PDWORD pcchSize,
        PDWORD pdwFlags)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return GetApplicationRestartSettingsWorker(hProcess, pwzCommandline, pcchSize, pdwFlags);
  else
    return -2147467263;
}
