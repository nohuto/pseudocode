/*
 * XREFs of ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x18001E670
 * Callers:
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x18001DF5C (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C7CF4 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x1804CA6BC (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 */

char __fastcall CMultimonWallpaperState::HasMonitorAt(HDPA *this, int a2)
{
  char v2; // bl
  _QWORD *Ptr; // rax

  v2 = 0;
  Ptr = g_pfn_DPA_GetPtr(*this, a2);
  if ( Ptr )
    return Ptr[185] != 0LL;
  return v2;
}
