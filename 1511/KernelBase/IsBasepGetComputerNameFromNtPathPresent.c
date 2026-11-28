/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18007A904
 * Callers:
 *     ReplaceFileExInternal @ 0x180044D70 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x180045FA0 (BasepNotifyTrackingService.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180047844 (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x18009E544 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x18009F840 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0A6C == 1 )
    return 1;
  if ( dword_1801C0A6C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0A6C = 2 - (v1 != 0);
  return result;
}
