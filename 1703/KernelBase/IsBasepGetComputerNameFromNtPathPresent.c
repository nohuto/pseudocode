/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x180087028
 * Callers:
 *     ReplaceFileExInternal @ 0x18004A430 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x18004B6E0 (BasepNotifyTrackingService.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004D3D8 (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x1800AEE1C (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800AFFF0 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C38 == 1 )
    return 1;
  if ( dword_180218C38 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C38 = 2 - (v1 != 0);
  return result;
}
