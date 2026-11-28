/*
 * XREFs of ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1804C0808
 * Callers:
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x1804BF144 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1804BFB20 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DPA_CreateEx @ 0x1804B2B30 (DPA_CreateEx.c)
 */

__int64 __fastcall CWallpaperCollection::PushUnusedImage(
        CWallpaperCollection *this,
        const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r14
  void *v6; // rax
  void *v7; // rsi
  _OWORD *v8; // rcx
  __int128 v9; // xmm1

  v4 = -2147024882;
  v5 = 4LL;
  if ( !*((_QWORD *)this + 2) )
    *((_QWORD *)this + 2) = DPA_CreateEx(4, 0LL);
  if ( *((_QWORD *)this + 2) )
  {
    v6 = operator new((DirectUI *)0x214, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v8 = v6;
      do
      {
        *v8 = *(_OWORD *)a2;
        v8[1] = *((_OWORD *)a2 + 1);
        v8[2] = *((_OWORD *)a2 + 2);
        v8[3] = *((_OWORD *)a2 + 3);
        v8[4] = *((_OWORD *)a2 + 4);
        v8[5] = *((_OWORD *)a2 + 5);
        v8[6] = *((_OWORD *)a2 + 6);
        v8 += 8;
        v9 = *((_OWORD *)a2 + 7);
        a2 = (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)a2 + 128);
        *(v8 - 1) = v9;
        --v5;
      }
      while ( v5 );
      *v8 = *(_OWORD *)a2;
      *((_DWORD *)v8 + 4) = *((_DWORD *)a2 + 4);
      if ( DPA_InsertPtr(*((HDPA *)this + 2), 0, v6) == -1 )
        CZeroInitNew::operator delete(v7);
      else
        return 0;
    }
  }
  return v4;
}
