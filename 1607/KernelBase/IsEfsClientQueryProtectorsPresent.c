/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x18007C080
 * Callers:
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x18009C28C (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x18009D36C (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1B68 == 1 )
    return 1;
  if ( dword_1801F1B68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1B68 = 2 - (v1 != 0);
  return result;
}
