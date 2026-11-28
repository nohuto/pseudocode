/*
 * XREFs of ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x18030C5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18001973C (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800262D8 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800264F8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180026A08 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180026A5C (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180026E70 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x18030B3FC (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x18030B478 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18030BAF0 (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18030BE20 (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x18030C890 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x18030C9F4 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x18030D198 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

__int64 __fastcall CImageData::Scale(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v8; // edx
  __int64 v9; // rcx
  int v10; // ebp
  int v11; // r8d
  Gdiplus::Image *v13; // r14
  int v14; // ebx
  int v15; // eax
  int Height; // ebx
  int Width; // eax
  Gdiplus::Bitmap *v18; // rax
  Gdiplus::Bitmap *v19; // rsi
  int v20; // ebx
  int v21; // eax
  int v22; // eax
  CImageData *v23; // rcx
  struct Image *v24; // rdx
  __int64 v25; // [rsp+38h] [rbp-80h]
  __int64 v26; // [rsp+40h] [rbp-78h]
  __int64 v27; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-50h]
  unsigned int v29; // [rsp+6Ch] [rbp-4Ch]
  _QWORD v30[4]; // [rsp+70h] [rbp-48h] BYREF

  v10 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v10 < 0 )
    goto LABEL_30;
  v10 = 0;
  if ( *(_DWORD *)(v9 + 128) )
    return 2147745793LL;
  v13 = *(Gdiplus::Image **)(v9 + 112);
  if ( !v13 )
    v13 = *(Gdiplus::Image **)(v9 + 104);
  if ( v11 )
  {
    if ( !v8 )
    {
      Height = Gdiplus::Image::GetHeight(v13);
      Width = Gdiplus::Image::GetWidth(v13);
      a2 = MulDiv(Width, a3, Height);
    }
  }
  else
  {
    v14 = Gdiplus::Image::GetWidth(v13);
    v15 = Gdiplus::Image::GetHeight(v13);
    a3 = MulDiv(v15, a2, v14);
  }
  if ( a2 <= 1 )
    a2 = 1;
  if ( a3 <= 1 )
    a3 = 1;
  v18 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
  if ( v18 )
    v19 = Gdiplus::Bitmap::Bitmap(v18, a2, a3);
  else
    v19 = 0LL;
  if ( !v19 )
  {
    v10 = -2147024882;
    goto LABEL_30;
  }
  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v30, v19);
  Gdiplus::Graphics::SetInterpolationMode(v30, a4);
  v27 = 0LL;
  v28 = a2;
  v29 = a3;
  v20 = Gdiplus::Image::GetHeight(v13);
  v21 = Gdiplus::Image::GetWidth(v13);
  if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                       (__int64)v30,
                       (__int64)v13,
                       (unsigned int *)&v27,
                       0,
                       0,
                       v21,
                       v20,
                       v25,
                       v26,
                       (__int64)CImageData::QueryAbort,
                       a1) )
  {
    v10 = -2147467259;
  }
  else
  {
    if ( !(unsigned int)CImageData::QueryAbort((_QWORD *)a1) )
    {
      Gdiplus::Image::GetVerticalResolution(v13);
      Gdiplus::Image::GetHorizontalResolution(v13);
      v22 = GdipBitmapSetResolution(*((_QWORD *)v19 + 1));
      if ( v22 )
        *((_DWORD *)v19 + 4) = v22;
      v24 = *(struct Image **)(a1 + 112);
      if ( !v24 )
        v24 = *(struct Image **)(a1 + 104);
      CImageData::_CopyImageProperties(v23, v24, v19);
      CImageData::_SetEditImage((CImageData *)a1, v19);
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_28;
    }
    v10 = -2147467260;
  }
  (**(void (__fastcall ***)(Gdiplus::Bitmap *, __int64))v19)(v19, 1LL);
LABEL_28:
  GdipDeleteGraphics(v30[0]);
LABEL_30:
  CImageData::_SuspendStream((CImageData *)a1);
  return (unsigned int)v10;
}
