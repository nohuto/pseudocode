/*
 * XREFs of DrawPie @ 0x1803DA0A8
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x1802657C8 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18001DE60 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18001DEF4 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x18027294C (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x1802729C4 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x1803D9D98 (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 */

__int64 __fastcall DrawPie(HDC a1, unsigned int *a2, unsigned int a3, int a4)
{
  unsigned int v5; // edx
  int v9; // edx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  __int64 v21; // [rsp+40h] [rbp-39h]
  __int64 v22; // [rsp+48h] [rbp-31h]
  __int64 v23; // [rsp+68h] [rbp-11h] BYREF
  int v24; // [rsp+70h] [rbp-9h]
  struct tagRECT v25; // [rsp+78h] [rbp-1h] BYREF
  __int64 v26; // [rsp+88h] [rbp+Fh] BYREF
  int v27; // [rsp+90h] [rbp+17h]
  unsigned int v28[4]; // [rsp+98h] [rbp+1Fh] BYREF
  Image v29[8]; // [rsp+A8h] [rbp+2Fh] BYREF
  __int64 v30; // [rsp+B0h] [rbp+37h]
  int v31; // [rsp+B8h] [rbp+3Fh]

  v25.left = 0;
  v5 = a2[2];
  v25.top = 0;
  v9 = 2 * (v5 - *a2);
  v25.bottom = 2 * (a2[3] - a2[1]);
  v25.right = v9;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v29, v9, v25.bottom);
  v10 = v31;
  v31 = 0;
  if ( !v10 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v26, (struct Image *)v29);
    v11 = v27;
    v27 = 0;
    if ( !v11 )
    {
      v12 = GdipSetCompositingMode(v26, 0LL);
      if ( v12 )
        v27 = v12;
      else
        v12 = 0;
      if ( !v12 )
      {
        _DrawPie((struct Gdiplus::Graphics *)&v26, &v25, a3, 2 * a4);
        Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v23, a1);
        v13 = v24;
        v24 = 0;
        v14 = v23;
        if ( !v13 )
        {
          v15 = GdipSetCompositingMode(v23, 0LL);
          if ( v15 )
            v24 = v15;
          else
            v15 = 0;
          if ( !v15 )
          {
            v16 = GdipSetInterpolationMode(v14, 7LL);
            if ( v16 )
              v24 = v16;
            else
              v16 = 0;
            if ( !v16 )
            {
              v17 = a2[1];
              v18 = a2[2] - *a2;
              v28[0] = *a2;
              v28[2] = v18;
              v19 = a2[3] - v17;
              v28[1] = v17;
              v28[3] = v19;
              Gdiplus::Graphics::DrawImage(
                (__int64)&v23,
                (__int64)v29,
                v28,
                0,
                0,
                v25.right,
                v25.bottom,
                v21,
                v22,
                0LL,
                0LL);
              v14 = v23;
            }
          }
        }
        GdipDeleteGraphics(v14);
      }
    }
    GdipDeleteGraphics(v26);
  }
  return GdipDisposeImage(v30);
}
