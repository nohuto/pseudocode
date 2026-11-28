/*
 * XREFs of ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800A0C00
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CA094 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C76DC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C7A60 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x1801A2E94 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(CMultimonWallpaperState *this)
{
  char v2; // bl
  int v3; // edi
  _QWORD *Ptr; // rax

  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= (int)CMultimonWallpaperState::GetCount(this) )
      break;
    Ptr = g_pfn_DPA_GetPtr(*(HDPA *)this, v3);
    if ( Ptr[185] && *((_WORD *)Ptr + 20) && !*((_BYTE *)Ptr + 584) )
      v2 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
