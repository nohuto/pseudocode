/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x18007BF10
 * Callers:
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x18009D170 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x18009E0B0 (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0B30 == 1 )
    return 1;
  if ( dword_1801C0B30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0B30 = 2 - (v1 != 0);
  return result;
}
