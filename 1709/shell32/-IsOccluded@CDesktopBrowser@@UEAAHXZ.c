/*
 * XREFs of ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x180420940
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1800CB3CC (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::IsOccluded(CDesktopBrowser *this)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *((_QWORD *)this + 45);
  if ( v3 )
  {
    if ( *((_DWORD *)this + 57) )
      return CWallpaperRenderer::_GetPrimaryMonitorOcclusion(v3 + 48, *((_QWORD *)this + 29)) & 1;
  }
  return result;
}
