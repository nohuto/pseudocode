/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18008488C
 * Callers:
 *     BasepNotifyTrackingService @ 0x18000B040 (BasepNotifyTrackingService.c)
 *     ReplaceFileExInternal @ 0x18000B310 (ReplaceFileExInternal.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18007103C (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x1800B0C1C (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800B1EB0 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231E80 == 1 )
    return 1;
  if ( dword_180231E80 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231E80 = 2 - (v1 != 0);
  return result;
}
