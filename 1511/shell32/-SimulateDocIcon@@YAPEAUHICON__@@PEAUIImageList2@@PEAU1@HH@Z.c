/*
 * XREFs of ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180278734
 * Callers:
 *     SHDefExtractIconW @ 0x1800C6FA0 (SHDefExtractIconW.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800B3640 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ChangeAlpha@@YAXPEAUtagRGBQUAD@@IIIII@Z @ 0x18027838C (-ChangeAlpha@@YAXPEAUtagRGBQUAD@@IIIII@Z.c)
 *     ?HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x180509B10 (-HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 *     ImageList_Draw @ 0x180564AE8 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x180564B84 (ImageList_DrawEx.c)
 */

HICON __fastcall SimulateDocIcon(struct IImageList2 *a1, HICON a2, signed int a3, signed int a4)
{
  HICON v6; // rsi
  HDC DC; // rax
  HDC v9; // r12
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v11; // rdi
  HBITMAP v12; // rbx
  HDC CompatibleDC; // rax
  HDC v14; // r14
  int StockImageIndex; // ebx
  HDC v16; // rbx
  HBITMAP v17; // rax
  HGDIOBJ v18; // rax
  void *v19; // rsi
  int cyWidth; // [rsp+50h] [rbp-B0h]
  int cyWidtha; // [rsp+50h] [rbp-B0h]
  int cxWidth; // [rsp+54h] [rbp-ACh]
  HDC himla; // [rsp+58h] [rbp-A8h]
  unsigned int v25[2]; // [rsp+60h] [rbp-A0h]
  HBITMAP ho; // [rsp+68h] [rbp-98h]
  HBITMAP Bitmap; // [rsp+70h] [rbp-90h]
  HGDIOBJ h; // [rsp+78h] [rbp-88h]
  void *ppvBits; // [rsp+88h] [rbp-78h] BYREF
  ICONINFO piconinfo; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v32[4]; // [rsp+B0h] [rbp-50h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  BITMAPINFO v34; // [rsp+F0h] [rbp-10h] BYREF

  v6 = a2;
  if ( !a2
    || ((int (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD))a1->lpVtbl->Resize)(
         a1,
         (unsigned int)a3,
         (unsigned int)a4) < 0 )
  {
    return 0LL;
  }
  DC = GetDC(0LL);
  v9 = DC;
  if ( DC )
  {
    ppvBits = 0LL;
    if ( GetDeviceCaps(DC, 12) < 24 )
    {
      cyWidth = 0;
      CompatibleBitmap = CreateCompatibleBitmap(v9, a3, a4);
    }
    else
    {
      cyWidth = 1;
      memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
      pbmi.bmiHeader.biSize = 40;
      pbmi.bmiHeader.biWidth = a3;
      pbmi.bmiHeader.biHeight = a4;
      *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
      CompatibleBitmap = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
    }
    *(_QWORD *)v25 = CompatibleBitmap;
    v11 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      Bitmap = CreateBitmap(a3, a4, 1u, 1u, 0LL);
      v12 = Bitmap;
      if ( Bitmap )
      {
        CompatibleDC = CreateCompatibleDC(v9);
        v14 = CompatibleDC;
        if ( CompatibleDC )
        {
          h = SelectObject(CompatibleDC, Bitmap);
          StockImageIndex = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
          ImageList_Draw((HIMAGELIST)a1, StockImageIndex, v14, 0, 0, 0x10u);
          SelectObject(v14, v11);
          ImageList_DrawEx((HIMAGELIST)a1, StockImageIndex, v14, 0, 0, 0, 0, 0, 0xFF000000, 0);
          if ( (unsigned int)SHGetCurColorRes() <= 8 )
          {
            himla = CreateCompatibleDC(v14);
            v16 = himla;
            if ( himla )
            {
              memset_0(&v34.bmiHeader.biWidth, 0, 0x28uLL);
              v34.bmiHeader.biSize = 40;
              *(_QWORD *)&v34.bmiHeader.biPlanes = 1572865LL;
              cxWidth = a3 / 2;
              v34.bmiHeader.biWidth = a3 / 2 + 2;
              cyWidtha = a4 / 2;
              v34.bmiHeader.biHeight = a4 / 2 + 2;
              v17 = CreateDIBSection(v9, &v34, 0, 0LL, 0LL, 0);
              ho = v17;
              if ( v17 )
              {
                v18 = SelectObject(himla, v17);
                v32[0] = 0;
                v32[1] = 0;
                v19 = v18;
                v32[2] = cxWidth + 3;
                v32[3] = cyWidtha + 3;
                SHFillRectClr(himla, v32, 0xFFFFFFLL);
                DrawIconEx(himla, 1, 1, a2, cxWidth, cyWidtha, 0, 0LL, 3u);
                BitBlt(v14, a3 / 4 - 1, a4 / 4 - 1, cxWidth + 3, cyWidtha + 3, himla, 0, 0, 0xCC0020u);
                v16 = himla;
                SelectObject(himla, v19);
                DeleteObject(ho);
                v11 = *(HBITMAP *)v25;
              }
              DeleteDC(v16);
            }
          }
          else
          {
            DrawIconEx(v14, a3 / 4, a4 / 4, v6, a3 / 2, a4 / 2, 0, 0LL, 3u);
            if ( cyWidth )
            {
              if ( (unsigned int)DIBSectionUtil::HasAlpha(a3, a4, (const struct tagRGBQUAD *)ppvBits) )
                ChangeAlpha((struct tagRGBQUAD *)ppvBits, a3 / 4, a4 / 4, a3 / 2, a4 / 2, a3);
            }
          }
          SelectObject(v14, h);
          DeleteDC(v14);
          v12 = Bitmap;
        }
        *(&piconinfo.yHotspot + 1) = 0;
        *(_QWORD *)&piconinfo.xHotspot = 0LL;
        piconinfo.fIcon = 1;
        piconinfo.hbmColor = v11;
        piconinfo.hbmMask = v12;
        v6 = CreateIconIndirect(&piconinfo);
        DeleteObject(v12);
      }
      DeleteObject(v11);
    }
    ReleaseDC(0LL, v9);
  }
  return v6;
}
