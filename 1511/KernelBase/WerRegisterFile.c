/*
 * XREFs of WerRegisterFile @ 0x18006C0A0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B228 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerRegisterFile(PCWSTR pwzFile, WER_REGISTER_FILE_TYPE regFileType, DWORD dwFlags)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerRegisterFileWorker(pwzFile, (unsigned int)regFileType, dwFlags);
  else
    return -2147467263;
}
