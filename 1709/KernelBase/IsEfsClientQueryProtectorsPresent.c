/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x180085454
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800AF1A0 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800B0788 (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231F18 == 1 )
    return 1;
  if ( dword_180231F18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231F18 = 2 - (v1 != 0);
  return result;
}
