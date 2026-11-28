/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x18000CA60
 * Callers:
 *     <none>
 * Callees:
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18000C61C (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18000C6B4 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180048D58 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180048D74 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180049128 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x18004917C (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180049570 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x180321D50 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 */

__int64 __fastcall CImageData::Draw(CImageData *this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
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
  DWORD v18; // r13d
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v23; // [rsp+38h] [rbp-51h]
  __int64 v24; // [rsp+40h] [rbp-49h]
  __int64 v26; // [rsp+68h] [rbp-21h] BYREF
  int v27; // [rsp+70h] [rbp-19h]
  unsigned int v28[4]; // [rsp+78h] [rbp-11h] BYREF
  int v29; // [rsp+88h] [rbp-1h] BYREF
  float v30; // [rsp+90h] [rbp+7h] BYREF
  float v31; // [rsp+94h] [rbp+Bh]
  int v32; // [rsp+98h] [rbp+Fh]
  int v33; // [rsp+9Ch] [rbp+13h]

  if ( !a3 )
    return 2147942487LL;
  v7 = CImageData::_EnsureImage(this);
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
    v33 = 0;
    v32 = 0;
    v31 = 0.0;
    v30 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v9 + 8), &v30, &v29);
    if ( ImageBounds )
      *(_DWORD *)(v9 + 16) = ImageBounds;
    else
      ImageBounds = 0;
    if ( !ImageBounds && v29 == 2 )
    {
      v10 += (int)v30;
      v11 += (int)v31;
    }
    top = a3->top;
    v16 = a3->right - a3->left;
    v28[0] = a3->left;
    v28[2] = v16;
    v17 = a3->bottom - top;
    v28[1] = top;
    v28[3] = v17;
    v18 = SetLayout(a2, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v26, a2);
    v19 = GdipSetPageUnit(v26, 2LL);
    v20 = v27;
    if ( v19 )
      v20 = v19;
    v27 = v20;
    v21 = *((_QWORD *)this + 18) - ImageFormatTIFF;
    if ( !v21 )
      v21 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
    if ( !v21 )
      Gdiplus::Graphics::SetInterpolationMode(&v26, 6LL);
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                         (__int64)&v26,
                         v9,
                         v28,
                         v10,
                         v11,
                         Width,
                         Height,
                         v23,
                         v24,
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
    if ( v18 != -1 )
      SetLayout(a2, v18);
    GdipDeleteGraphics(v26);
  }
  CImageData::_SuspendStream(this);
  return (unsigned int)v7;
}
