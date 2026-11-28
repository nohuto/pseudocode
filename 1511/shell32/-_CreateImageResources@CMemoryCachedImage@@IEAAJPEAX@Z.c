/*
 * XREFs of ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800A7AC8
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1800A7FB0 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800A8260 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804C6F98 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x1800A7B18 (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800A7BDC (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x1800A7D80 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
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
