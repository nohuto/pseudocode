/*
 * XREFs of ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180302CD0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetImageLists @ 0x180070E80 (Shell_GetImageLists.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ImageList_GetIcon @ 0x180564C54 (ImageList_GetIcon.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetIcon(CAutoplayDeviceHandler *this, int a2, HICON *a3)
{
  unsigned int v3; // ebx
  HIMAGELIST *v6; // rdx
  HIMAGELIST *v7; // rcx
  int v8; // eax
  int CachedImageIndexW; // eax
  HIMAGELIST phimlSmall[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszIconFile[272]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 4) )
    return (unsigned int)-2147467259;
  if ( a2 )
  {
    v6 = 0LL;
    v7 = phimlSmall;
  }
  else
  {
    v6 = phimlSmall;
    v7 = 0LL;
  }
  Shell_GetImageLists(v7, v6);
  if ( (int)StringCchCopyW((char *)pszIconFile, 272LL, *((char **)this + 4)) >= 0 )
  {
    v8 = PathParseIconLocationW(pszIconFile);
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v8, 0);
    *a3 = ImageList_GetIcon(phimlSmall[0], CachedImageIndexW, 1u);
  }
  if ( !*a3 )
    return (unsigned int)-2147467259;
  return v3;
}
