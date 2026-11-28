/*
 * XREFs of ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z @ 0x18033BD30
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHEncryptFile @ 0x180354F44 (SHEncryptFile.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::EncryptFileW(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHEncryptFile(a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
