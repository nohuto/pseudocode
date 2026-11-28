/*
 * XREFs of ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180093E20
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18007614C (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180092DC0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x180092DF4 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180092EC4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x1800C2BF0 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::Reset(CMultimonWallpaperState::CMultimonSpanLayout *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    DeleteObject(v2);
  memset_0(this, 0, 0x28uLL);
}
