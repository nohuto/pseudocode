/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18007ABC0
 * Callers:
 *     ReplaceFileExInternal @ 0x1800463E0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800476C0 (BasepNotifyTrackingService.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004920C (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x18009D804 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x18009E980 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1AB8 == 1 )
    return 1;
  if ( dword_1801F1AB8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1AB8 = 2 - (v1 != 0);
  return result;
}
