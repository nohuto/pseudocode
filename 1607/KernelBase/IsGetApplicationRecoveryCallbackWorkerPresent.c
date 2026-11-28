/*
 * XREFs of IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B3E8
 * Callers:
 *     GetApplicationRestartSettings @ 0x180008A90 (GetApplicationRestartSettings.c)
 *     WerRegisterMemoryBlock @ 0x18006CE70 (WerRegisterMemoryBlock.c)
 *     WerRegisterFile @ 0x18006E550 (WerRegisterFile.c)
 *     WerUnregisterFile @ 0x18006F3E0 (WerUnregisterFile.c)
 *     WerUnregisterMemoryBlock @ 0x1800705C0 (WerUnregisterMemoryBlock.c)
 *     WerRegisterRuntimeExceptionModule @ 0x180070ED0 (WerRegisterRuntimeExceptionModule.c)
 *     GetApplicationRecoveryCallback @ 0x180073D30 (GetApplicationRecoveryCallback.c)
 *     WerUnregisterRuntimeExceptionModule @ 0x18009B3D0 (WerUnregisterRuntimeExceptionModule.c)
 *     WerpNotifyLoadStringResource @ 0x18009B410 (WerpNotifyLoadStringResource.c)
 *     WerpNotifyUseStringResource @ 0x18009B470 (WerpNotifyUseStringResource.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetApplicationRecoveryCallbackWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1AFC == 1 )
    return 1;
  if ( dword_1801F1AFC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"`b", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1AFC = 2 - (v1 != 0);
  return result;
}
