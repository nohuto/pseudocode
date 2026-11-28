/*
 * XREFs of ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1802DEFB8
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802DD8A0 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemThumbnail::_GetImageScaledRect(
        CItemThumbnail *this,
        struct IImageList2 *a2,
        unsigned int a3,
        struct tagSIZE a4,
        LPRECT lprc)
{
  struct IImageList2Vtbl *lpVtbl; // rax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  BOOL SecuritySet; // [rsp+34h] [rbp-44h] BYREF
  int xRight[2]; // [rsp+38h] [rbp-40h] BYREF

  lpVtbl = a2->lpVtbl;
  *(struct tagSIZE *)xRight = a4;
  if ( ((int (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, int *, BOOL *))lpVtbl->GetOriginalSize)(
         a2,
         a3,
         0LL,
         &v8,
         &SecuritySet) >= 0
    || ((int (__fastcall *)(struct IImageList2 *, int *, BOOL *))a2->lpVtbl->GetIconSize)(a2, &v8, &SecuritySet) >= 0 )
  {
    SetRect(lprc, 0, 0, v8, SecuritySet);
    CalculateAspectRatio((LPWSTR)xRight);
  }
  else
  {
    SetRect(lprc, 0, 0, xRight[0], xRight[1]);
  }
  return 0LL;
}
