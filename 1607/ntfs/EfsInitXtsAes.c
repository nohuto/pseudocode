/*
 * XREFs of EfsInitXtsAes @ 0x1C00260B0
 * Callers:
 *     EfsInitialization @ 0x1C01469A8 (EfsInitialization.c)
 * Callees:
 *     XboxCryptoSupported_0 @ 0x1C0001020 (XboxCryptoSupported_0.c)
 */

__int64 __fastcall EfsInitXtsAes(BCRYPT_ALG_HANDLE *a1, UCHAR *a2)
{
  NTSTATUS Property; // ebx
  BCRYPT_ALG_HANDLE v5; // rcx
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+30h] [rbp-18h] BYREF
  int pbInput; // [rsp+60h] [rbp+18h] BYREF
  ULONG pcbResult; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned __int8)XboxCryptoSupported_0() )
    return 0LL;
  phAlgorithm = 0LL;
  pbInput = 512;
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"XTS-AES", 0LL, 0);
  if ( Property < 0
    || (Property = BCryptSetProperty(phAlgorithm, L"MessageBlockLength", (PUCHAR)&pbInput, 4u, 0), Property < 0)
    || (Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", a2, 4u, &pcbResult, 0), Property < 0) )
  {
    v5 = phAlgorithm;
  }
  else
  {
    v5 = 0LL;
    *a1 = phAlgorithm;
    phAlgorithm = 0LL;
  }
  if ( v5 )
    BCryptCloseAlgorithmProvider(v5, 0);
  return (unsigned int)Property;
}
