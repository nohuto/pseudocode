/*
 * XREFs of ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x18044A598
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180449330 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ @ 0x18044A5C0 (-IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ.c)
 */

bool __fastcall CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(HDPA *this)
{
  INT_PTR v1; // rdx
  bool result; // al
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax

  v1 = *((int *)this + 81);
  result = 0;
  if ( (int)v1 >= 0 )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*this, v1);
    return CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(Ptr);
  }
  return result;
}
