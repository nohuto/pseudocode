/*
 * XREFs of ??0CLastWriteTimeManager@@QEAA@PEBG_N@Z @ 0x1803F9728
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803FBE80 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CLastWriteTimeManager *__fastcall CLastWriteTimeManager::CLastWriteTimeManager(
        CLastWriteTimeManager *this,
        const unsigned __int16 *a2,
        char a3)
{
  bool FileAttributes; // di
  CLastWriteTimeManager *result; // rax

  memset_0((char *)this + 4, 0, 0x24uLL);
  FileAttributes = 0;
  if ( a3 )
    FileAttributes = GetFileAttributesExW(a2, GetFileExInfoStandard, (char *)this + 4);
  result = this;
  *(_BYTE *)this = FileAttributes;
  return result;
}
