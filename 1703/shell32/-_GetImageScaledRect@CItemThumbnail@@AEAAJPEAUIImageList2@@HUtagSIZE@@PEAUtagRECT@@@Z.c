/*
 * XREFs of ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x180290FA0
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18028F8A0 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemThumbnail::_GetImageScaledRect(
        CItemThumbnail *this,
        struct IImageList2 *a2,
        unsigned int a3,
        struct tagSIZE a4,
        LPRECT lprc)
{
  int yBottom; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+34h] [rbp-34h] BYREF
  struct tagSIZE xRight; // [rsp+38h] [rbp-30h] BYREF

  xRight = a4;
  if ( ((int (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, int *, int *))a2->lpVtbl->GetOriginalSize)(
         a2,
         a3,
         0LL,
         &v8,
         &yBottom) >= 0
    || ((int (__fastcall *)(struct IImageList2 *, int *, int *))a2->lpVtbl->GetIconSize)(a2, &v8, &yBottom) >= 0 )
  {
    SetRect(lprc, 0, 0, v8, yBottom);
    CalculateAspectRatio((LPWSTR)&xRight);
  }
  else
  {
    SetRect(lprc, 0, 0, xRight.cx, xRight.cy);
  }
  return 0LL;
}
