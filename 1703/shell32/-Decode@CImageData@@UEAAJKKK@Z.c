/*
 * XREFs of ?Decode@CImageData@@UEAAJKKK@Z @ 0x18002C580
 * Callers:
 *     CreateHBITMAPFromStream @ 0x180005B84 (CreateHBITMAPFromStream.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180276F80 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x18002C250 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z @ 0x18002CA8C (-GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z.c)
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x18002CAD8 (-GetPixelFormat@Image@Gdiplus@@QEAAHXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x18002CB20 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x18002CB6C (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x18002CC00 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x18002CDFC (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18002CF30 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180276990 (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z @ 0x180276A00 (-GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x18027779C (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 */

__int64 __fastcall CImageData::Decode(CImageData *this, int a2, int a3, int a4)
{
  int v5; // ebp
  __int64 v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rsi
  _QWORD *v10; // r14
  int ImageRawFormat; // eax
  __int64 v12; // rax
  unsigned int FrameCount; // eax
  unsigned int v14; // eax
  int PixelFormat; // esi
  int v16; // eax
  CDecodeStream *v17; // rcx
  void (__fastcall ***v19)(_QWORD, __int64); // rcx
  __int64 Width; // rsi
  int Height; // eax
  int (*v22)(void *); // r9
  __int64 v23; // rdx
  int v24; // eax
  bool v25; // cc
  struct Image *ThumbnailImage; // rsi
  void (__fastcall ***v27)(_QWORD, __int64); // rcx
  Gdiplus::Image *v28; // rcx
  unsigned int PropertyItemSize; // eax
  unsigned int v30; // esi
  HLOCAL v31; // rax
  __int64 v32; // r15
  int PropertyItem; // eax
  bool v34; // zf
  VARIANTARG pvarg; // [rsp+30h] [rbp-48h] BYREF

  if ( !*((_DWORD *)this + 20) )
    return 2147500037LL;
  if ( *((_DWORD *)this + 21) )
    return 1LL;
  *((_DWORD *)this + 22) = a2;
  *((_DWORD *)this + 23) = a3;
  *((_DWORD *)this + 24) = a4;
  v5 = CDecodeStream::Resume(*((CDecodeStream **)this + 9), a2 & 2);
  if ( v5 >= 0 )
  {
    v6 = GdipAlloc(24LL);
    if ( v6 )
    {
      v7 = *((_QWORD *)this + 9);
      *(_QWORD *)v6 = &Gdiplus::Image::`vftable';
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_DWORD *)(v6 + 16) = GdipLoadImageFromStreamICM(v7);
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)this + 13) = v6;
    if ( v6 )
    {
      v8 = *(_DWORD *)(v6 + 16);
      *(_DWORD *)(v6 + 16) = 0;
      if ( v8 )
      {
        v19 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
        if ( v19 )
          (**v19)(v19, 1LL);
        *((_QWORD *)this + 13) = 0LL;
      }
      else
      {
        *((_DWORD *)this + 35) = 1;
        if ( (*((_BYTE *)this + 88) & 1) == 0 )
        {
          v9 = *((_QWORD *)this + 13);
          v10 = (_QWORD *)((char *)this + 144);
          ImageRawFormat = GdipGetImageRawFormat(*(_QWORD *)(v9 + 8), (char *)this + 144);
          if ( ImageRawFormat )
            *(_DWORD *)(v9 + 16) = ImageRawFormat;
          v12 = *v10 - ImageFormatTIFF;
          if ( *v10 == ImageFormatTIFF )
            v12 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
          if ( !v12 && CImageData::_GetProperty(this, 0x8769u, &pvarg, 0x13u) >= 0 )
          {
            *((_DWORD *)this + 35) = 0;
            VariantClear(&pvarg);
          }
          FrameCount = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionPage);
          *((_DWORD *)this + 40) = FrameCount;
          if ( FrameCount <= 1 )
          {
            v14 = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionTime);
            *((_DWORD *)this + 40) = v14;
            if ( v14 > 1 )
            {
              v28 = (Gdiplus::Image *)*((_QWORD *)this + 13);
              *((_DWORD *)this + 32) = 1;
              PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(v28, 0x5100u);
              v30 = PropertyItemSize;
              if ( PropertyItemSize )
              {
                v31 = LocalAlloc(0x40u, PropertyItemSize);
                *((_QWORD *)this + 21) = v31;
                if ( v31 )
                {
                  v32 = *((_QWORD *)this + 13);
                  PropertyItem = GdipGetPropertyItem(*(_QWORD *)(v32 + 8), 20736LL, v30, v31);
                  if ( PropertyItem )
                    *(_DWORD *)(v32 + 16) = PropertyItem;
                  else
                    PropertyItem = 0;
                  if ( PropertyItem )
                  {
                    LocalFree(*((HLOCAL *)this + 21));
                    *((_QWORD *)this + 21) = 0LL;
                  }
                }
              }
            }
          }
          *(_DWORD *)(*((_QWORD *)this + 13) + 16LL) = 0;
          if ( !*((_DWORD *)this + 40) )
            *((_DWORD *)this + 40) = 1;
          if ( *((_DWORD *)this + 32) && CImageData::_GetProperty(this, 0x5101u, &pvarg, 0x13u) >= 0 )
          {
            v34 = pvarg.lVal == 0;
            *((_DWORD *)this + 34) = pvarg.lVal;
            *((_DWORD *)this + 33) = v34;
            VariantClear(&pvarg);
          }
          PixelFormat = Gdiplus::Image::GetPixelFormat(*((Gdiplus::Image **)this + 13));
          if ( *((_DWORD *)this + 35) )
          {
            if ( *((_DWORD *)this + 32)
              || (int)CEncoderInfo::_GetEncoderFromFormat(
                        (CImageData *)((char *)this + 32),
                        (const struct _GUID *)this + 9,
                        0LL) < 0
              || (v16 = 1, (PixelFormat & 0x100000) != 0) )
            {
              v16 = 0;
            }
            *((_DWORD *)this + 35) = v16;
          }
          goto LABEL_24;
        }
        Width = (int)Gdiplus::Image::GetWidth(*((Gdiplus::Image **)this + 13));
        Height = Gdiplus::Image::GetHeight(*((Gdiplus::Image **)this + 13));
        v23 = *((int *)this + 23);
        if ( (int)Width > (int)v23 || Height > *((_DWORD *)this + 24) )
        {
          if ( Height * v23 <= Width * *((int *)this + 24) )
          {
            Height = MulDiv(Height, v23, Width);
            LODWORD(Width) = *((_DWORD *)this + 23);
            if ( Height < 1 )
              Height = 1;
          }
          else
          {
            v24 = MulDiv(Width, *((_DWORD *)this + 24), Height);
            v25 = v24 < 1;
            LODWORD(Width) = v24;
            Height = *((_DWORD *)this + 24);
            if ( v25 )
              LODWORD(Width) = 1;
          }
        }
        ThumbnailImage = Gdiplus::Image::GetThumbnailImage(*((Gdiplus::Image **)this + 13), Width, Height, v22, this);
        if ( ThumbnailImage )
        {
          if ( !(unsigned int)CImageData::QueryAbort(this) )
          {
            v27 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
            if ( v27 )
              (**v27)(v27, 1LL);
            *((_QWORD *)this + 13) = ThumbnailImage;
            goto LABEL_24;
          }
          (**(void (__fastcall ***)(struct Image *, __int64))ThumbnailImage)(ThumbnailImage, 1LL);
        }
      }
      v5 = -2147467259;
    }
    else
    {
      v5 = -2147024882;
    }
  }
LABEL_24:
  v17 = (CDecodeStream *)*((_QWORD *)this + 9);
  if ( v17 )
    CDecodeStream::Suspend(v17);
  *((_DWORD *)this + 21) = 1;
  return (unsigned int)v5;
}
