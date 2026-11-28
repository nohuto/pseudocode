/*
 * XREFs of ?CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z @ 0x180390170
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHCompressFile @ 0x1803A8D04 (SHCompressFile.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::CompressFile(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHCompressFile(a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
