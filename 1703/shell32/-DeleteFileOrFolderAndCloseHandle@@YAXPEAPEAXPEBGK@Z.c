/*
 * XREFs of ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1803C356C
 * Callers:
 *     ??1CFSItemResources@@AEAA@XZ @ 0x1803C1CE8 (--1CFSItemResources@@AEAA@XZ.c)
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x1803C2F68 (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1803C3190 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803C3648 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x1803C35E4 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1803C5F4C (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 */

void __fastcall DeleteFileOrFolderAndCloseHandle(void **a1, const unsigned __int16 *a2, int a3)
{
  SafeCloseFileHandle(a1);
  if ( (a3 & 0x10) != 0 )
  {
    if ( !RemoveDirectoryW(a2) && (a3 & 1) != 0 )
    {
      SetFileAttributesW(a2, a3 & 0xFFFFFFFE);
      RemoveDirectoryW(a2);
    }
  }
  else if ( !DeleteFileW(a2) && (a3 & 1) != 0 )
  {
    SetFileAttributesW(a2, a3 & 0xFFFFFFFE);
    DeleteFileWithRetry(a2);
  }
}
