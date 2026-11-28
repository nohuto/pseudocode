/*
 * XREFs of ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803FD3F0
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803FBB30 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803FD1CC (-_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyU.c)
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1803FD258 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1803FD32C (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803FD510 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnails(CFolderThumbnail *this, char a2, HDPA *a3)
{
  char v3; // di
  __int64 result; // rax
  char *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-248h] BYREF

  v3 = 1;
  result = a2 == 0 ? 0x8000FFFF : 0;
  if ( a2 )
  {
    result = 2147500037LL;
    if ( *((int *)this + 33) >= 120 && (v7 = (char *)this + 680, *((_WORD *)this + 340))
      || (v7 = (char *)this + 160, *((_WORD *)this + 80)) )
    {
      result = StringCchCopyW((char *)v10, 260LL, v7);
    }
    if ( (int)result >= 0 )
    {
      result = CFolderThumbnail::_GetThumbnailFromPath((__int64)this, v10, a3);
      v3 = 0;
    }
    if ( !*((_BYTE *)this + 140) && (int)result < 0 )
    {
      if ( (int)CFolderThumbnail::_GetThumbnailPathFromDesktopINI(
                  this,
                  *((const unsigned __int16 **)this + 19),
                  (char *)v10) < 0
        || (result = CFolderThumbnail::_GetThumbnailFromPath(v8, v10, a3), v3 = 0, (int)result < 0) )
      {
        result = CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
                   this,
                   *((const unsigned __int16 **)this + 19),
                   (char *)v10);
        if ( (int)result < 0 || (result = CFolderThumbnail::_GetThumbnailFromPath(v9, v10, a3), v3 = 0, (int)result < 0) )
        {
          if ( v3 )
            return CFolderThumbnail::_GetThumbnailsFromEnumeration(this);
        }
      }
    }
  }
  return result;
}
