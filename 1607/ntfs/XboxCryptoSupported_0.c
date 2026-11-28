/*
 * XREFs of XboxCryptoSupported_0 @ 0x1C0001020
 * Callers:
 *     EfsInitXtsAes @ 0x1C00260B0 (EfsInitXtsAes.c)
 *     GetKeyBlobBufferEx @ 0x1C0204038 (GetKeyBlobBufferEx.c)
 *     GetKeyBlobLength @ 0x1C02042E8 (GetKeyBlobLength.c)
 *     EfsOpenFile @ 0x1C0204CF0 (EfsOpenFile.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 XboxCryptoSupported_0()
{
  return XboxCryptoSupported();
}
