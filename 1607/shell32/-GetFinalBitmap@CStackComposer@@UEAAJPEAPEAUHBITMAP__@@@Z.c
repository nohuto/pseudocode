/*
 * XREFs of ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804EF2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18000C6B4 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AE84 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x18004A670 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x18004A698 (--0CGraphicsInit@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x180321D50 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z @ 0x1804EF16C (--0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804EF6EC (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x1804EF86C (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 *     ?SetSmoothingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4SmoothingMode@2@@Z @ 0x1804EFDBC (-SetSmoothingMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4SmoothingMode@2@@Z.c)
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x1804EFDEC (-_Sort@CStackComposer@@AEAAHXZ.c)
 */

__int64 __fastcall CStackComposer::GetFinalBitmap(WCHAR *this, HBITMAP *a2)
{
  HBITMAP *v2; // r14
  __int64 v4; // rcx
  HDC v5; // rdi
  signed int v6; // ebx
  HBITMAP v7; // r13
  HGDIOBJ v8; // rax
  void *v9; // r12
  int v10; // eax
  int v11; // r15d
  __int64 v12; // r14
  HDC v13; // rax
  int v14; // r13d
  HDC v15; // rdi
  WCHAR *v16; // r12
  HBITMAP v17; // rdx
  int v18; // eax
  struct tagSIZE v20; // [rsp+40h] [rbp-69h] BYREF
  struct tagSIZE v21; // [rsp+48h] [rbp-61h] BYREF
  HBITMAP *v22; // [rsp+50h] [rbp-59h]
  HGDIOBJ h; // [rsp+58h] [rbp-51h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp-49h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-41h] BYREF
  HDC CompatibleDC; // [rsp+78h] [rbp-31h]
  HGDIOBJ v27; // [rsp+80h] [rbp-29h]
  _BYTE v28[8]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v29[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v30[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v31[2]; // [rsp+B0h] [rbp+7h] BYREF

  v2 = a2;
  v22 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &DataLayer_StackThumbnails_Rendering_Start);
  *v2 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v4 = -(__int64)CompatibleDC;
  v5 = CompatibleDC;
  v6 = CompatibleDC == 0LL ? 0x80004005 : 0;
  if ( CompatibleDC )
  {
    v21.cx = 256;
    v21.cy = 256;
    v6 = Create32BitHBITMAP(CompatibleDC, &v21, 0LL, (HBITMAP *)&h);
    if ( v6 >= 0 )
    {
      v7 = (HBITMAP)h;
      v8 = SelectObject(v5, h);
      v31[1] = v21;
      v9 = v8;
      v27 = v8;
      v31[0] = 0LL;
      SHFillRectClr(v5, v31, 0xFFFFFFFFLL);
      v6 = -2147024809;
      CGraphicsInit::CGraphicsInit((CGraphicsInit *)v28);
      v10 = CStackComposer::_Sort((CStackComposer *)this);
      v11 = v10;
      if ( v10 >= 0 )
      {
        if ( !*((_DWORD *)this + 26) && (v12 = v10, *(_DWORD *)&this[12 * v10 + 8])
          || (v12 = v10, v6 = RenderIcon((SHSTOCKICONID)*(_DWORD *)&this[2 * v10 + 42], this + 170, v5, v21), v6 >= 0) )
        {
          Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v25, v5);
          Gdiplus::Graphics::SetInterpolationMode((__int64)v25);
          Gdiplus::Graphics::SetSmoothingMode(v25);
          v20.cx = 256;
          v20.cy = 256;
          v6 = Create32BitHBITMAP(v5, &v20, 0LL, (HBITMAP *)&ho);
          if ( v6 >= 0 )
          {
            v20.cx = *((_DWORD *)this + 24) | 0xFF000000;
            Gdiplus::Pen::Pen(
              (Gdiplus::Pen *)v30,
              (const struct Gdiplus::Color *)&v20,
              (float)(*((_DWORD *)this + 25) >> 1));
            v20.cx = *((_DWORD *)this + 24) | 0x80000000;
            Gdiplus::Pen::Pen((Gdiplus::Pen *)v29, (const struct Gdiplus::Color *)&v20, (float)*((int *)this + 25));
            v13 = CreateCompatibleDC(v5);
            if ( v13 )
            {
              v6 = 0;
              v14 = 3 * v11;
              v15 = v13;
              v16 = &this[8 * v12 + 4 + 4 * v12];
              do
              {
                if ( v11 < 0 )
                  break;
                if ( *((_DWORD *)v16 + 2) )
                {
                  v17 = (HBITMAP)*((_QWORD *)this + 14);
                  if ( v17 )
                    continue;
                }
                v17 = *(HBITMAP *)v16;
                v18 = RenderLayer(
                        (struct MATRIXDATA *)&this[36 * v12 + 62 + 4 * v14],
                        v17,
                        (struct Gdiplus::Graphics *)v25,
                        (struct Gdiplus::Pen *)v30,
                        (struct Gdiplus::Pen *)v29,
                        v15,
                        (HBITMAP)ho);
                --v11;
                v14 -= 3;
                v16 -= 12;
                v6 = v18;
              }
              while ( v18 >= 0 );
              DeleteDC(v15);
              v5 = CompatibleDC;
              v7 = (HBITMAP)h;
              v9 = v27;
            }
            else
            {
              v6 = -2147467259;
            }
            DeleteObject(ho);
            GdipDeletePen(v29[0]);
            GdipDeletePen(v30[0]);
          }
          GdipDeleteGraphics(v25[0]);
          if ( v6 >= 0 )
            v6 = RenderIcon((SHSTOCKICONID)*((_DWORD *)this + 20), this + 430, v5, v21);
        }
        v2 = v22;
      }
      SelectObject(v5, v9);
      if ( v6 < 0 )
        DeleteObject(v7);
      else
        *v2 = v7;
      CGraphicsInit::~CGraphicsInit((CGraphicsInit *)v28);
    }
    DeleteDC(v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &DataLayer_StackThumbnails_Rendering_Stop);
  return (unsigned int)v6;
}
