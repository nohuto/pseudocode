/*
 * XREFs of SignalObjectAndWait @ 0x180079190
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006955C (BaseFormatTimeOut.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

DWORD __stdcall SignalObjectAndWait(
        HANDLE hObjectToSignal,
        HANDLE hObjectToWaitOn,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  int v9; // eax
  DWORD v10; // edi
  LARGE_INTEGER *v11; // r14
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+40h] [rbp-68h] BYREF

  Frame.Size = 72LL;
  Frame.Format = 1;
  memset_0(&Frame.Frame, 0, 0x38uLL);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  switch ( (_DWORD)hObjectToWaitOn )
  {
    case 0xFFFFFFF4:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v11 = (LARGE_INTEGER *)BaseFormatTimeOut(&v12, dwMilliseconds);
  while ( 1 )
  {
    v9 = NtSignalAndWaitForSingleObject(hObjectToSignal, hObjectToWaitOn, bAlertable, v11);
    v10 = v9;
    if ( v9 < 0 )
      break;
    if ( !bAlertable || v9 != 257 )
      goto LABEL_3;
  }
  BaseSetLastNTError(v9);
  v10 = -1;
LABEL_3:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v10;
}
