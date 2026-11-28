/*
 * XREFs of ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1803C0E64
 * Callers:
 *     SHEncryptFile @ 0x1803114F0 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1803C0928 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1803C0C04 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x1803CA1E4 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEfsUtil::SmartcardCredsNeededError(int a1)
{
  return a1 == -2146893790 || a1 == -2146435024;
}
