/*
 * XREFs of WaitForSingleObjectEx @ 0x180026C90
 * Callers:
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     NlsCheckStaleCache @ 0x180026B10 (NlsCheckStaleCache.c)
 *     WaitForSingleObject @ 0x180026C80 (WaitForSingleObject.c)
 *     GetOverlappedResult @ 0x180030750 (GetOverlappedResult.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     BasepCopyCompression @ 0x18009BF2C (BasepCopyCompression.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009C648 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18009C958 (BasepCsvEnableDirectIO.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800A2F2C (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800BE320 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     GetOverlappedResultEx @ 0x1800C6FA0 (GetOverlappedResultEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

DWORD __stdcall WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v4; // rsi
  LARGE_INTEGER *p_Timeout; // r14
  NTSTATUS v7; // eax
  DWORD v8; // esi
  LARGE_INTEGER Timeout; // [rsp+28h] [rbp-70h] BYREF
  _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF

  v4 = dwMilliseconds;
  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  if ( (unsigned int)hHandle >= 0xFFFFFFF4 )
  {
    switch ( (_DWORD)hHandle )
    {
      case 0xFFFFFFF4:
        hHandle = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        hHandle = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        hHandle = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
  }
  if ( (_DWORD)v4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    Timeout.QuadPart = -10000 * v4;
    p_Timeout = &Timeout;
  }
  while ( 1 )
  {
    v7 = NtWaitForSingleObject(hHandle, bAlertable, p_Timeout);
    v8 = v7;
    if ( v7 < 0 )
      break;
    if ( !bAlertable || v7 != 257 )
      goto LABEL_20;
  }
  BaseSetLastNTError((unsigned int)v7);
  v8 = -1;
LABEL_20:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v8;
}
