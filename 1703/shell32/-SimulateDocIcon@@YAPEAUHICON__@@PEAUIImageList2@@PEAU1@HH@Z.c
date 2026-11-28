/*
 * XREFs of ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180228598
 * Callers:
 *     SHDefExtractIconW @ 0x180037AB0 (SHDefExtractIconW.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180034400 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x1802283E4 (-HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 *     ImageList_Draw @ 0x1804B379C (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x1804B3820 (ImageList_DrawEx.c)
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
  unsigned int v16; // ebx
  HICON v17; // r9
  unsigned int v18; // esi
  __int64 v19; // r11
  unsigned int v20; // r10d
  unsigned int v21; // r9d
  unsigned int v22; // edx
  __int64 v23; // rax
  HDC v24; // rbx
  HBITMAP v25; // rax
  HGDIOBJ v26; // rax
  void *v27; // rsi
  int cyWidth; // [rsp+50h] [rbp-B0h]
  int cyWidtha; // [rsp+50h] [rbp-B0h]
  int cxWidth; // [rsp+54h] [rbp-ACh]
  HDC himla; // [rsp+58h] [rbp-A8h]
  HBITMAP v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+60h] [rbp-A0h]
  HBITMAP ho; // [rsp+70h] [rbp-90h]
  HGDIOBJ h; // [rsp+78h] [rbp-88h]
  HBITMAP Bitmap; // [rsp+80h] [rbp-80h]
  void *ppvBits; // [rsp+88h] [rbp-78h] BYREF
  ICONINFO piconinfo; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v41[4]; // [rsp+B0h] [rbp-50h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  BITMAPINFO v43; // [rsp+F0h] [rbp-10h] BYREF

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
    v33 = CompatibleBitmap;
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
            v24 = himla;
            if ( himla )
            {
              memset_0(&v43.bmiHeader.biWidth, 0, 0x28uLL);
              v43.bmiHeader.biSize = 40;
              *(_QWORD *)&v43.bmiHeader.biPlanes = 1572865LL;
              cxWidth = a3 / 2;
              v43.bmiHeader.biWidth = a3 / 2 + 2;
              cyWidtha = a4 / 2;
              v43.bmiHeader.biHeight = a4 / 2 + 2;
              v25 = CreateDIBSection(v9, &v43, 0, 0LL, 0LL, 0);
              ho = v25;
              if ( v25 )
              {
                v26 = SelectObject(himla, v25);
                v41[0] = 0;
                v41[1] = 0;
                v27 = v26;
                v41[2] = cxWidth + 3;
                v41[3] = cyWidtha + 3;
                SHFillRectClr(himla, v41, 0xFFFFFFLL);
                DrawIconEx(himla, 1, 1, a2, cxWidth, cyWidtha, 0, 0LL, 3u);
                BitBlt(v14, a3 / 4 - 1, a4 / 4 - 1, cxWidth + 3, cyWidtha + 3, himla, 0, 0, 0xCC0020u);
                v24 = himla;
                SelectObject(himla, v27);
                DeleteObject(ho);
                v11 = v33;
              }
              DeleteDC(v24);
            }
          }
          else
          {
            v34 = a4 / 2;
            v16 = a4 / 4;
            v17 = v6;
            v18 = a3 / 4;
            DrawIconEx(v14, a3 / 4, a4 / 4, v17, a3 / 2, a4 / 2, 0, 0LL, 3u);
            if ( cyWidth )
            {
              if ( DIBSectionUtil::HasAlpha(a3, a4, (const struct tagRGBQUAD *)ppvBits) )
              {
                v20 = v16 + v34;
                if ( v16 < v16 + v34 )
                {
                  v21 = v18 + a3 / 2;
                  do
                  {
                    v22 = a3 / 4;
                    if ( v18 < v21 )
                    {
                      do
                      {
                        v23 = v16 * a3 + v22++;
                        *(_BYTE *)(v19 + 4 * v23 + 3) = -1;
                      }
                      while ( v22 < v21 );
                    }
                    ++v16;
                  }
                  while ( v16 < v20 );
                }
              }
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
