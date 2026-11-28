/*
 * XREFs of IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B228
 * Callers:
 *     GetApplicationRestartSettings @ 0x180006F60 (GetApplicationRestartSettings.c)
 *     WerRegisterMemoryBlock @ 0x18006BEF0 (WerRegisterMemoryBlock.c)
 *     WerRegisterFile @ 0x18006C0A0 (WerRegisterFile.c)
 *     WerUnregisterFile @ 0x18006C920 (WerUnregisterFile.c)
 *     WerRegisterRuntimeExceptionModule @ 0x18006E150 (WerRegisterRuntimeExceptionModule.c)
 *     WerUnregisterMemoryBlock @ 0x18006FD20 (WerUnregisterMemoryBlock.c)
 *     GetApplicationRecoveryCallback @ 0x180077800 (GetApplicationRecoveryCallback.c)
 *     WerpNotifyUseStringResource @ 0x1800780A0 (WerpNotifyUseStringResource.c)
 *     WerUnregisterRuntimeExceptionModule @ 0x18009C780 (WerUnregisterRuntimeExceptionModule.c)
 *     WerpNotifyLoadStringResource @ 0x18009C7C0 (WerpNotifyLoadStringResource.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetApplicationRecoveryCallbackWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0AC0 == 1 )
    return 1;
  if ( dword_1801C0AC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"`b", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0AC0 = 2 - (v1 != 0);
  return result;
}
