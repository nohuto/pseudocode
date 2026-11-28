/*
 * XREFs of ?IsExecutionOnSerializedThread@CImmersiveShellHookService@@EEAAHXZ @ 0x1800443D0
 * Callers:
 *     ?_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z @ 0x180108B6C (-_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImmersiveShellHookService::IsExecutionOnSerializedThread(HWND *this)
{
  DWORD WindowThreadProcessId; // ebx

  WindowThreadProcessId = GetWindowThreadProcessId(this[27], 0LL);
  return GetCurrentThreadId() == WindowThreadProcessId;
}
