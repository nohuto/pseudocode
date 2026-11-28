/*
 * XREFs of ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x180004048
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180004E50 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemThumbnail::_GetImageScaledRect(
        CItemThumbnail *this,
        struct IImageList2 *a2,
        unsigned int a3,
        struct tagSIZE a4,
        LPRECT lprc)
{
  int yBottom; // [rsp+30h] [rbp-38h] BYREF
  int xRight; // [rsp+34h] [rbp-34h] BYREF
  struct tagSIZE pszPath; // [rsp+38h] [rbp-30h] BYREF

  pszPath = a4;
  if ( ((int (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, int *, int *))a2->lpVtbl->GetOriginalSize)(
         a2,
         a3,
         0LL,
         &xRight,
         &yBottom) >= 0
    || ((int (__fastcall *)(struct IImageList2 *, int *, int *))a2->lpVtbl->GetIconSize)(a2, &xRight, &yBottom) >= 0 )
  {
    SetRect(lprc, 0, 0, xRight, yBottom);
    CalculateAspectRatio((LPWSTR)&pszPath);
  }
  else
  {
    SetRect(lprc, 0, 0, pszPath.cx, pszPath.cy);
  }
  return 0LL;
}
