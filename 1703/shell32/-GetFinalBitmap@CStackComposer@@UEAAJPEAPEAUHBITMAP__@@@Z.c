/*
 * XREFs of ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180470590
 * Callers:
 *     <none>
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180005AE8 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AB74 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x18002C514 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x18002C538 (--0CGraphicsInit@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z @ 0x180470478 (--0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804709D8 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x180470B50 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x180471050 (-_Sort@CStackComposer@@AEAAHXZ.c)
 */

__int64 __fastcall CStackComposer::GetFinalBitmap(WCHAR *this, HBITMAP *a2)
{
  HBITMAP *v2; // r14
  __int64 v4; // rcx
  HDC v5; // rsi
  signed int v6; // ebx
  HBITMAP v7; // r13
  HGDIOBJ v8; // rax
  int v9; // eax
  int v10; // r15d
  __int64 v11; // r14
  __int64 v12; // r12
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  HDC v16; // rax
  int v17; // r13d
  HDC v18; // rsi
  WCHAR *v19; // r12
  HBITMAP v20; // rdx
  int v21; // eax
  struct tagSIZE v23; // [rsp+40h] [rbp-69h] BYREF
  struct tagSIZE v24; // [rsp+48h] [rbp-61h] BYREF
  HBITMAP *v25; // [rsp+50h] [rbp-59h]
  HGDIOBJ h; // [rsp+58h] [rbp-51h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp-49h] BYREF
  __int64 v28; // [rsp+68h] [rbp-41h] BYREF
  int v29; // [rsp+70h] [rbp-39h]
  HDC CompatibleDC; // [rsp+78h] [rbp-31h]
  HGDIOBJ v31; // [rsp+80h] [rbp-29h]
  _BYTE v32[8]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v33[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v34[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v35[2]; // [rsp+B0h] [rbp+7h] BYREF

  v2 = a2;
  v25 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &DataLayer_StackThumbnails_Rendering_Start);
  *v2 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v4 = -(__int64)CompatibleDC;
  v5 = CompatibleDC;
  v6 = CompatibleDC == 0LL ? 0x80004005 : 0;
  if ( CompatibleDC )
  {
    v24.cx = 256;
    v24.cy = 256;
    v6 = Create32BitHBITMAP(CompatibleDC, &v24, 0LL, (HBITMAP *)&h);
    if ( v6 >= 0 )
    {
      v7 = (HBITMAP)h;
      v8 = SelectObject(v5, h);
      v35[1] = v24;
      v31 = v8;
      v35[0] = 0LL;
      SHFillRectClr(v5, v35, 0xFFFFFFFFLL);
      v6 = -2147024809;
      CGraphicsInit::CGraphicsInit((CGraphicsInit *)v32);
      v9 = CStackComposer::_Sort((CStackComposer *)this);
      v10 = v9;
      if ( v9 >= 0 )
      {
        if ( !*((_DWORD *)this + 26) && (v11 = v9, *(_DWORD *)&this[12 * v9 + 8])
          || (v11 = v9, v6 = RenderIcon((SHSTOCKICONID)*(_DWORD *)&this[2 * v9 + 42], this + 170, v5, v24), v6 >= 0) )
        {
          Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v28, v5);
          v12 = v28;
          v13 = GdipSetInterpolationMode(v28, 6LL);
          v14 = v29;
          if ( v13 )
            v14 = v13;
          v15 = GdipSetSmoothingMode(v12, 4LL);
          if ( v15 )
            v14 = v15;
          v23.cx = 256;
          v23.cy = 256;
          v29 = v14;
          v6 = Create32BitHBITMAP(v5, &v23, 0LL, (HBITMAP *)&ho);
          if ( v6 >= 0 )
          {
            v23.cx = *((_DWORD *)this + 24) | 0xFF000000;
            Gdiplus::Pen::Pen(
              (Gdiplus::Pen *)v34,
              (const struct Gdiplus::Color *)&v23,
              (float)(*((_DWORD *)this + 25) >> 1));
            v23.cx = *((_DWORD *)this + 24) | 0x80000000;
            Gdiplus::Pen::Pen((Gdiplus::Pen *)v33, (const struct Gdiplus::Color *)&v23, (float)*((int *)this + 25));
            v16 = CreateCompatibleDC(v5);
            if ( v16 )
            {
              v6 = 0;
              v17 = 3 * v10;
              v18 = v16;
              v19 = &this[8 * v11 + 4 + 4 * v11];
              do
              {
                if ( v10 < 0 )
                  break;
                if ( *((_DWORD *)v19 + 2) )
                {
                  v20 = (HBITMAP)*((_QWORD *)this + 14);
                  if ( v20 )
                    continue;
                }
                v20 = *(HBITMAP *)v19;
                v21 = RenderLayer(
                        (struct MATRIXDATA *)&this[36 * v11 + 62 + 4 * v17],
                        v20,
                        (struct Gdiplus::Graphics *)&v28,
                        (struct Gdiplus::Pen *)v34,
                        (struct Gdiplus::Pen *)v33,
                        v18,
                        (HBITMAP)ho);
                --v10;
                v17 -= 3;
                v19 -= 12;
                v6 = v21;
              }
              while ( v21 >= 0 );
              DeleteDC(v18);
              v12 = v28;
              v5 = CompatibleDC;
              v7 = (HBITMAP)h;
            }
            else
            {
              v6 = -2147467259;
            }
            DeleteObject(ho);
            GdipDeletePen(v33[0]);
            GdipDeletePen(v34[0]);
          }
          GdipDeleteGraphics(v12);
          if ( v6 >= 0 )
            v6 = RenderIcon((SHSTOCKICONID)*((_DWORD *)this + 20), this + 430, v5, v24);
        }
        v2 = v25;
      }
      SelectObject(v5, v31);
      if ( v6 < 0 )
        DeleteObject(v7);
      else
        *v2 = v7;
      CGraphicsInit::~CGraphicsInit((CGraphicsInit *)v32);
    }
    DeleteDC(v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &DataLayer_StackThumbnails_Rendering_Stop);
  return (unsigned int)v6;
}
