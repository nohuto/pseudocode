/*
 * XREFs of ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1804BEB48
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180445C58 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18008FE0C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1804BE0B0 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?Init@CSetSlideshowState@@QEAAJPEAVCFileSource@@PEBG@Z @ 0x1804BE460 (-Init@CSetSlideshowState@@QEAAJPEAVCFileSource@@PEBG@Z.c)
 */

__int64 __fastcall CSlideshow::SetSlideshow(CSlideshow *this, struct CFileSource *a2, unsigned __int16 *a3)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 **v7; // rbx
  signed int v8; // edi

  *((_BYTE *)this + 56) &= ~0x20u;
  v6 = (volatile signed __int32 **)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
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
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = CSetSlideshowState::Init(v7, a2, a3);
    if ( v8 < 0 )
      CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)v7);
    else
      return (unsigned int)CSlideshow::_Refresh(this, (struct CSetSlideshowState *)v7);
  }
  return (unsigned int)v8;
}
