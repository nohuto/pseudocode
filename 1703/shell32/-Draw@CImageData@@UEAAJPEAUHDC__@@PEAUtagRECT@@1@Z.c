/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180005F40
 * Callers:
 *     CreateHBITMAPFromStream @ 0x180005B84 (CreateHBITMAPFromStream.c)
 * Callees:
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x180005A54 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180005AE8 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18002C7B4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x18002CB20 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x18002CB6C (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x18002CC00 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18002CF30 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CImageData::Draw(CDecodeStream **this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v6; // rcx
  int v7; // edi
  int *v8; // r9
  __int64 v9; // rdi
  int v10; // esi
  int v11; // r14d
  int Width; // r15d
  int Height; // r12d
  int ImageBounds; // eax
  LONG top; // edx
  int v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  int v19; // r13d
  __int64 v20; // rax
  CDecodeStream *v21; // rcx
  int v23; // eax
  __int64 v24; // [rsp+38h] [rbp-51h]
  __int64 v25; // [rsp+40h] [rbp-49h]
  DWORD l; // [rsp+60h] [rbp-29h]
  __int64 v27; // [rsp+68h] [rbp-21h] BYREF
  int v28; // [rsp+70h] [rbp-19h]
  HDC hdc; // [rsp+78h] [rbp-11h]
  unsigned int v30[4]; // [rsp+80h] [rbp-9h] BYREF
  int v31; // [rsp+90h] [rbp+7h] BYREF
  float v32; // [rsp+98h] [rbp+Fh] BYREF
  float v33; // [rsp+9Ch] [rbp+13h]
  int v34; // [rsp+A0h] [rbp+17h]
  int v35; // [rsp+A4h] [rbp+1Bh]

  hdc = a2;
  if ( !a3 )
    return 2147942487LL;
  v7 = CImageData::_EnsureImage((CImageData *)this);
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)(v6 + 112);
    if ( !v9 )
      v9 = *(_QWORD *)(v6 + 104);
    if ( v8 )
    {
      v10 = *v8;
      Width = v8[2] - *v8;
      v11 = v8[1];
      Height = v8[3] - v11;
    }
    else
    {
      v10 = 0;
      v11 = 0;
      Width = Gdiplus::Image::GetWidth((Gdiplus::Image *)v9);
      Height = Gdiplus::Image::GetHeight((Gdiplus::Image *)v9);
    }
    v35 = 0;
    v34 = 0;
    v33 = 0.0;
    v32 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v9 + 8), &v32, &v31);
    if ( ImageBounds )
    {
      *(_DWORD *)(v9 + 16) = ImageBounds;
    }
    else if ( v31 == 2 )
    {
      v10 += (int)v32;
      v11 += (int)v33;
    }
    top = a3->top;
    v16 = a3->right - a3->left;
    v30[0] = a3->left;
    v30[2] = v16;
    v17 = a3->bottom - top;
    v30[1] = top;
    v30[3] = v17;
    l = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v27, hdc);
    v18 = GdipSetPageUnit(v27, 2LL);
    v19 = v28;
    if ( v18 )
      v19 = v18;
    v20 = (__int64)this[18] - ImageFormatTIFF;
    v28 = v19;
    if ( !v20 )
      v20 = (__int64)this[19] - 0x2EF31EF800007B9DLL;
    if ( !v20 )
    {
      v23 = GdipSetInterpolationMode(v27, 6LL);
      if ( v23 )
        v19 = v23;
      v28 = v19;
    }
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                         (__int64)&v27,
                         v9,
                         v30,
                         v10,
                         v11,
                         Width,
                         Height,
                         v24,
                         v25,
                         (__int64)CImageData::QueryAbort,
                         (__int64)this) )
    {
      v7 = -2147467259;
    }
    else
    {
      v7 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
        v7 = -2147467260;
    }
    if ( l != -1 )
      SetLayout(hdc, l);
    GdipDeleteGraphics(v27);
  }
  v21 = this[9];
  if ( v21 )
    CDecodeStream::Suspend(v21);
  return (unsigned int)v7;
}
