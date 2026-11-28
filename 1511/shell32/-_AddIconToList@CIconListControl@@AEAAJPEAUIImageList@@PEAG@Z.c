/*
 * XREFs of ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180329E90
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003E4B0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ImageList_ReplaceIcon @ 0x1800DABE4 (ImageList_ReplaceIcon.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ImageList_GetIcon @ 0x180564C54 (ImageList_GetIcon.c)
 */

__int64 __fastcall CIconListControl::_AddIconToList(HIMAGELIST *this, struct IImageList *a2, unsigned __int16 *a3)
{
  unsigned int v6; // edi
  int v7; // r14d
  int CachedImageIndexW; // eax
  HICON Icon; // rax
  HICON v10; // rbx
  WCHAR Dst[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = -2147467259;
  v7 = PathParseIconLocationW(a3);
  if ( ExpandEnvironmentStringsW(a3, Dst, 0x104u) )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(Dst, v7, 0);
    Icon = ImageList_GetIcon((HIMAGELIST)a2, CachedImageIndexW, 0);
    v10 = Icon;
    if ( Icon )
    {
      if ( ImageList_ReplaceIcon(this[42], -1, Icon) != -1 && ImageList_ReplaceIcon(this[43], -1, v10) != -1 )
        v6 = 0;
      DestroyIcon(v10);
    }
  }
  return v6;
}
