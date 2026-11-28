/*
 * XREFs of ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x1800CB334
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800CB894 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage(
        CWallpaperRenderer *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  char v3; // bl
  FILETIME FileTime2; // [rsp+20h] [rbp-48h] BYREF
  _BYTE FileInformation[20]; // [rsp+28h] [rbp-40h] BYREF
  FILETIME FileTime1; // [rsp+3Ch] [rbp-2Ch] BYREF

  v2 = *((_QWORD *)this + 1);
  v3 = 0;
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 40) )
    {
      FileTime2 = *(FILETIME *)(v2 + 560);
      if ( GetFileAttributesExW(a2, GetFileExInfoStandard, FileInformation) )
        return CompareFileTime(&FileTime1, &FileTime2) > 0;
    }
  }
  return v3;
}
