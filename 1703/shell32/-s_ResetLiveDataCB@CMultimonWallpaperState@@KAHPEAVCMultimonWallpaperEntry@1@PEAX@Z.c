/*
 * XREFs of ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180025E30
 * Callers:
 *     DPA_EnumCallback @ 0x180025D90 (DPA_EnumCallback.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMultimonWallpaperState::s_ResetLiveDataCB(_DWORD *p, void *pData)
{
  bool v2; // zf

  v2 = p == 0LL;
  if ( p )
  {
    p[374] = -1;
    v2 = p == 0LL;
    p[373] = 0;
    *((_QWORD *)p + 185) = 0LL;
  }
  return !v2;
}
