/*
 * XREFs of ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800C90B0
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x18001E7A4 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x18001E9B0 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180081D3C (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800C8A90 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::GetSize(CMemoryCachedImage *this, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *((_BYTE *)this + 608) )
  {
    if ( *((_BYTE *)this + 609) )
    {
      result = 0LL;
    }
    else
    {
      result = CMemoryCachedImage::_CreateImageResources(this, a2, a3);
      if ( (int)result < 0 )
        return result;
    }
    *a2 = *((_DWORD *)this + 153);
    *a3 = *((_DWORD *)this + 154);
  }
  return result;
}
