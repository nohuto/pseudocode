/*
 * XREFs of CreateBitmapFromIcon @ 0x1803136C0
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800EFB5C (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1801DE44C (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18029A038 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     HIMAGELIST_QueryInterface @ 0x18018C460 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Create @ 0x18018C4C4 (ImageList_Create.c)
 *     ImageList_Destroy @ 0x18018C524 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18018C570 (ImageList_ReplaceIcon.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1803133D0 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CreateBitmapFromIcon(
        HICON__ *hicon,
        int iIndex,
        void **psize,
        const tagSIZE *phBmpThumbnail,
        HBITMAP__ **hicon_0)
{
  int Interface; // ebx
  HDC CompatibleDC; // rax
  HDC__ *v10; // rsi
  HGDIOBJ v11; // rax
  unsigned int v12; // r8d
  int v13; // r9d
  _IMAGELIST *v14; // rax
  int v15; // edx
  _IMAGELIST *v16; // r14
  const _GUID *v17; // rdx
  IImageList2 *v18; // rcx
  HBITMAP__ *v19; // rax
  IImageList2 *piml; // [rsp+30h] [rbp-81h] BYREF
  HBITMAP__ *hbmp; // [rsp+38h] [rbp-79h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-71h]
  _IMAGELISTDRAWPARAMS idp; // [rsp+50h] [rbp-61h] BYREF
  tagRECT rc; // [rsp+B0h] [rbp-1h] BYREF

  *hicon_0 = 0LL;
  Interface = Create32BitHBITMAP((HDC__ *)hicon, phBmpThumbnail, psize, &hbmp);
  if ( Interface < 0 )
    return (unsigned int)Interface;
  Interface = -2147467259;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( !CompatibleDC )
  {
LABEL_19:
    DeleteObject(hbmp);
    *hicon_0 = 0LL;
    return (unsigned int)Interface;
  }
  v11 = SelectObject(CompatibleDC, hbmp);
  rc.left = 0;
  rc.top = 0;
  h = v11;
  rc.right = phBmpThumbnail->cx;
  rc.bottom = phBmpThumbnail->cy;
  SHFillRectClr(v10, &rc, 0xFFFFFFFFLL);
  piml = 0LL;
  if ( hicon )
  {
    Interface = -2147024882;
    v14 = ImageList_Create(phBmpThumbnail->cx, phBmpThumbnail->cy, v12, v13);
    v16 = v14;
    if ( !v14 )
      goto LABEL_13;
    iIndex = ImageList_ReplaceIcon(v14, v15, hicon);
    if ( iIndex != -1 )
      Interface = HIMAGELIST_QueryInterface(v16, v17, (void **)&piml);
    ImageList_Destroy(v16);
  }
  else
  {
    Interface = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&piml);
    if ( Interface < 0 )
      goto LABEL_13;
    Interface = piml->Resize(piml, phBmpThumbnail->cx, phBmpThumbnail->cy);
    if ( Interface < 0 )
      goto LABEL_13;
    Interface = piml->ForceImagePresent(piml, iIndex, 0);
  }
  if ( Interface >= 0 )
  {
    idp.cbSize = 88;
    memset_0(&idp.himl, 0, 0x50uLL);
    idp.cx = phBmpThumbnail->cx;
    idp.cy = phBmpThumbnail->cy;
    idp.rgbBk = -16777216;
    idp.rgbFg = -16777216;
    idp.i = iIndex & 0xFFFFFF;
    idp.hdcDst = v10;
    idp.fStyle = 327681;
    Interface = piml->Draw(piml, &idp);
  }
LABEL_13:
  v18 = piml;
  piml = 0LL;
  if ( v18 )
    v18->Release(v18);
  v19 = (HBITMAP__ *)SelectObject(v10, h);
  *hicon_0 = v19;
  if ( Interface >= 0 && !v19 )
    Interface = -2147467259;
  DeleteDC(v10);
  if ( Interface < 0 )
    goto LABEL_19;
  return (unsigned int)Interface;
}
