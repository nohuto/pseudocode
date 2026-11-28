/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x180087BF0
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800AD6CC (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800AE994 (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218CD0 == 1 )
    return 1;
  if ( dword_180218CD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218CD0 = 2 - (v1 != 0);
  return result;
}
