/*
 * XREFs of ?IsExecutionOnSerializedThread@CImmersiveShellHookService@@EEAAHXZ @ 0x180018300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImmersiveShellHookService::IsExecutionOnSerializedThread(CImmersiveShellHookService *this)
{
  DWORD WindowThreadProcessId; // ebx

  WindowThreadProcessId = GetWindowThreadProcessId(this->_hwndMsgSource, 0LL);
  return GetCurrentThreadId() == WindowThreadProcessId;
}
