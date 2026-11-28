/*
 * XREFs of ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800C8A90
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1800C8E50 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800C90B0 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804CAEA0 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800C8AE0 (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x1800C8C64 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x1800C8D7C (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 */

__int64 __fastcall CMemoryCachedImage::_CreateImageResources(CMemoryCachedImage *this, void *a2, void *a3)
{
  int FileIntoMemory; // ebx
  const unsigned __int16 *v5; // rdx

  FileIntoMemory = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    FileIntoMemory = CMemoryCachedImage::_LoadFileIntoMemory(this, (const unsigned __int16 *)this + 20, a3);
    if ( FileIntoMemory < 0 || (FileIntoMemory = CMemoryCachedImage::_DecodeImage(this, v5), FileIntoMemory < 0) )
      CMemoryCachedImage::ReleaseImageResources(this);
  }
  return (unsigned int)FileIntoMemory;
}
