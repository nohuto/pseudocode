/*
 * XREFs of ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x1804EF444
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804EEED0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1Bitmap@Gdiplus@@UEAA@XZ @ 0x18030B4D8 (--1Bitmap@Gdiplus@@UEAA@XZ.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z @ 0x1804EED00 (--0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z.c)
 *     ??0Matrix@Gdiplus@@QEAA@XZ @ 0x1804EED70 (--0Matrix@Gdiplus@@QEAA@XZ.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z @ 0x1804EEE3C (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z.c)
 *     ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z @ 0x1804EEE94 (-DrawRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVPen@2@HHHH@Z.c)
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x180509B58 (-HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 *     ?MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z @ 0x180509BBC (-MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z.c)
 */

__int64 __fastcall RenderLayer(
        struct MATRIXDATA *a1,
        HBITMAP a2,
        struct Gdiplus::Graphics *a3,
        struct Gdiplus::Pen *a4,
        struct Gdiplus::Pen *a5,
        HDC hdc,
        HBITMAP a7)
{
  HDC CompatibleDC; // r13
  int v10; // r14d
  int v11; // r15d
  signed int v12; // edi
  HGDIOBJ v13; // r13
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  int v21; // eax
  int v22; // edi
  int hDest; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+68h] [rbp-98h]
  HGDIOBJ h; // [rsp+70h] [rbp-90h]
  HGDIOBJ ha; // [rsp+70h] [rbp-90h]
  _BYTE pv[4]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int wSrc; // [rsp+7Ch] [rbp-84h]
  int cy; // [rsp+80h] [rbp-80h]
  struct tagRGBQUAD *v31; // [rsp+90h] [rbp-70h]
  struct MATRIXDATA *v32; // [rsp+98h] [rbp-68h]
  _QWORD *v33; // [rsp+A0h] [rbp-60h]
  _QWORD *v34; // [rsp+A8h] [rbp-58h]
  HGDIOBJ v35[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v36[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v37; // [rsp+C4h] [rbp-3Ch]
  int v38; // [rsp+C8h] [rbp-38h]
  int v39; // [rsp+CCh] [rbp-34h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __m128i si128; // [rsp+E0h] [rbp-20h] BYREF

  v25 = 0;
  v33 = a5;
  v32 = a1;
  v34 = a4;
  GetObjectW(a2, 32, pv);
  if ( !(unsigned int)DIBSectionUtil::HasPartialAlpha(wSrc, cy, v31) )
  {
    v25 = 1;
    DIBSectionUtil::MakeOpaque(wSrc, cy, v31);
  }
  CompatibleDC = CreateCompatibleDC(hdc);
  v10 = 256;
  v11 = 256;
  v12 = CompatibleDC == 0LL ? 0x80004005 : 0;
  if ( CompatibleDC )
  {
    v35[0] = SelectObject(hdc, a2);
    h = SelectObject(CompatibleDC, a7);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SHFillRectClr(CompatibleDC, &si128, 0xFFFFFFFFLL);
    if ( (int)wSrc >= 256 || cy >= 256 )
    {
      BitBlt(CompatibleDC, 256 - wSrc, 256 - cy, wSrc, cy, hdc, 0, 0, 0xCC0020u);
    }
    else
    {
      if ( (int)wSrc >= cy )
        v11 = (cy << 8) / (int)wSrc;
      else
        v10 = (int)(wSrc << 8) / cy;
      GdiAlphaBlend(CompatibleDC, 256 - v10, 256 - v11, v10, v11, hdc, 0, 0, wSrc, cy, (BLENDFUNCTION)16711680);
    }
    ha = SelectObject(CompatibleDC, h);
    SelectObject(hdc, v35[0]);
    DeleteDC(CompatibleDC);
    Gdiplus::Matrix::Matrix((Gdiplus::Matrix *)v35);
    v13 = v35[0];
    GdipScaleMatrix(v35[0], v14, v15, 0LL);
    GdipShearMatrix(v13, v16, v17, 1LL);
    GdipTranslateMatrix(v13, v18, v19, 1LL);
    v20 = GdipSetWorldTransform(*(_QWORD *)a3, v13);
    if ( v20 )
      *((_DWORD *)a3 + 2) = v20;
    GetObjectW(ha, 32, v36);
    Gdiplus::Bitmap::Bitmap(
      (Gdiplus::Bitmap *)&si128,
      v37,
      v38,
      -v39,
      hDest,
      (unsigned __int8 *)(v40 + v39 * (v38 - 1)));
    Gdiplus::Graphics::DrawImage((__int64)a3, (__int64)&si128);
    v21 = *((_DWORD *)a3 + 2);
    *((_DWORD *)a3 + 2) = 0;
    v22 = -(v21 != 0);
    Gdiplus::Bitmap::~Bitmap((Gdiplus::Bitmap *)&si128);
    GdipDeleteMatrix(v13);
    v12 = v22 & 0x80004005;
    if ( v12 >= 0 && v25 )
    {
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v34);
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v33);
    }
  }
  return (unsigned int)v12;
}
