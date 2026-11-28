/*
 * XREFs of ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802DD690
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_GetImageLists @ 0x18009A8A0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ImageList_GetIcon @ 0x1804B38DC (ImageList_GetIcon.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetIcon(char **this, int a2, HICON *a3)
{
  HIMAGELIST *v5; // rdx
  HIMAGELIST *v6; // rcx
  int v7; // eax
  int CachedImageIndexW; // eax
  HIMAGELIST phimlSmall[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszIconFile[272]; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( this[4] )
  {
    if ( a2 )
    {
      v5 = 0LL;
      v6 = phimlSmall;
    }
    else
    {
      v5 = phimlSmall;
      v6 = 0LL;
    }
    Shell_GetImageLists(v6, v5);
    if ( (int)StringCchCopyW((char *)pszIconFile, 272LL, this[4]) >= 0 )
    {
      v7 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v7, 0);
      *a3 = ImageList_GetIcon(phimlSmall[0], CachedImageIndexW, 1u);
    }
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
