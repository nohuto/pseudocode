/*
 * XREFs of ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180487B50
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180486250 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180384530 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18048790C (-_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyU.c)
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1804879A0 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x180487A7C (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180487CB0 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnails(CFolderThumbnail *this, char a2, HDPA *a3)
{
  char v3; // di
  __int64 result; // rax
  char *v7; // r8
  struct IUnknown *v8; // rdx
  int ThumbnailPathFromDesktopINI; // esi
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13[4]; // [rsp+20h] [rbp-258h] BYREF
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-248h] BYREF

  v3 = 1;
  if ( !a2 )
    return 2147549183LL;
  result = 2147500037LL;
  if ( *((int *)this + 33) >= 120 && (v7 = (char *)this + 680, *((_WORD *)this + 340))
    || (v7 = (char *)this + 160, *((_WORD *)this + 80)) )
  {
    result = StringCchCopyW((char *)v14, 260LL, v7);
  }
  if ( (int)result >= 0 )
  {
    result = CFolderThumbnail::_GetThumbnailFromPath((__int64)this, v14, a3);
    v3 = 0;
  }
  if ( !*((_BYTE *)this + 140) && (int)result < 0 )
  {
    ThumbnailPathFromDesktopINI = CFolderThumbnail::_GetThumbnailPathFromDesktopINI(
                                    this,
                                    *((const unsigned __int16 **)this + 19),
                                    (char *)v14);
    if ( ThumbnailPathFromDesktopINI < 0 )
      goto LABEL_16;
    v13[0] = -1;
    SHMapUrlToZoneEx(v14, v8, v10, v13);
    if ( v13[0] > 2 )
      ThumbnailPathFromDesktopINI = -2147024891;
    if ( ThumbnailPathFromDesktopINI < 0
      || (result = CFolderThumbnail::_GetThumbnailFromPath(v11, v14, a3), v3 = 0, (int)result < 0) )
    {
LABEL_16:
      result = CFolderThumbnail::_GetThumbnailPathFromFolderJPG(this, *((PCWSTR *)this + 19), (char *)v14);
      if ( (int)result < 0 || (result = CFolderThumbnail::_GetThumbnailFromPath(v12, v14, a3), v3 = 0, (int)result < 0) )
      {
        if ( v3 )
          return CFolderThumbnail::_GetThumbnailsFromEnumeration(this);
      }
    }
  }
  return result;
}
