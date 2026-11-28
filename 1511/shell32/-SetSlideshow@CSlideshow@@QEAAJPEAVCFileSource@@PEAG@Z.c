/*
 * XREFs of ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x18057F2AC
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x1804C275C (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180127C40 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x18057E818 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?Init@CSetSlideshowState@@QEAAJPEAVCFileSource@@PEBG@Z @ 0x18057EB4C (-Init@CSetSlideshowState@@QEAAJPEAVCFileSource@@PEBG@Z.c)
 */

__int64 __fastcall CSlideshow::SetSlideshow(CSlideshow *this, struct CFileSource *a2, unsigned __int16 *a3)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 **v7; // rbx
  int v8; // edi

  *((_BYTE *)this + 56) &= ~0x20u;
  v6 = (volatile signed __int32 **)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CSetSlideshowState::Init(v7, a2, a3);
    if ( v8 < 0 )
      CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)v7);
    else
      return (unsigned int)CSlideshow::_Refresh(this, (struct CSetSlideshowState *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
