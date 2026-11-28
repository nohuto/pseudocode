/*
 * XREFs of GetQueuedCompletionStatusEx @ 0x180085530
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006B3B8 (BaseFormatTimeOut.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

BOOL __stdcall GetQueuedCompletionStatusEx(
        HANDLE CompletionPort,
        LPOVERLAPPED_ENTRY lpCompletionPortEntries,
        ULONG ulCount,
        PULONG ulNumEntriesRemoved,
        DWORD dwMilliseconds,
        BOOL fAlertable)
{
  LARGE_INTEGER *Timeout; // r12
  BOOL v12; // edi
  ULONG v13; // ecx
  int v14; // eax
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+10h] BYREF

  Frame.Size = 72LL;
  Frame.Format = 1;
  memset_0(&Frame.Frame, 0, 0x38uLL);
  if ( lpCompletionPortEntries && ulNumEntriesRemoved && ulCount )
  {
    Timeout = (LARGE_INTEGER *)BaseFormatTimeOut(&v16, dwMilliseconds);
    if ( fAlertable )
      RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
    v12 = 0;
    while ( 1 )
    {
      v14 = NtRemoveIoCompletionEx(
              CompletionPort,
              (PFILE_IO_COMPLETION_INFORMATION)lpCompletionPortEntries,
              ulCount,
              ulNumEntriesRemoved,
              Timeout,
              fAlertable);
      if ( v14 < 0 )
        break;
      if ( !fAlertable || v14 != 257 )
      {
        v13 = 258;
        if ( v14 != 258 )
        {
          if ( v14 == 128 )
          {
            v13 = 735;
          }
          else
          {
            v13 = 192;
            if ( v14 != 192 )
            {
              v12 = 1;
              goto LABEL_19;
            }
          }
        }
        RtlSetLastWin32Error(v13);
        goto LABEL_19;
      }
    }
    BaseSetLastNTError(v14);
LABEL_19:
    if ( fAlertable )
      RtlDeactivateActivationContextUnsafeFast(&Frame);
    return v12;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
