/*
 * XREFs of ?CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z @ 0x1802F7C10
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     SHCompressFile @ 0x1803113AC (SHCompressFile.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::CompressFile(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHCompressFile(a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
