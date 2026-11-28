/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x1803488C8
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180348574 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18000C6B4 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x1803129F4 (-FillRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z @ 0x1803448F0 (--0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z.c)
 *     ??1SolidBrush@Gdiplus@@UEAA@XZ @ 0x180344B6C (--1SolidBrush@Gdiplus@@UEAA@XZ.c)
 *     ?SetWrapMode@LinearGradientBrush@Gdiplus@@QEAA?AW4Status@2@W4WrapMode@2@@Z @ 0x180347718 (-SetWrapMode@LinearGradientBrush@Gdiplus@@QEAA-AW4Status@2@W4WrapMode@2@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        HDC a2,
        int a3,
        int a4)
{
  int v7; // eax
  bool v8; // zf
  HWND v9; // rcx
  int v10; // r15d
  int v11; // edi
  int v12; // r14d
  int v13; // r12d
  ULONGLONG TickCount64; // rax
  __int64 v15; // rcx
  double v16; // xmm1_8
  double v17; // xmm1_8
  HWND v18; // rcx
  int v19; // ecx
  int v20; // edx
  int v21; // r8d
  int v22; // ebx
  int v23; // r15d
  signed int v24; // r9d
  int v25; // r14d
  int v26; // ecx
  int v27; // r13d
  unsigned int v28; // edx
  int v29; // r13d
  int v30; // r15d
  unsigned int v31[4]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v32; // [rsp+40h] [rbp-29h] BYREF
  int v33; // [rsp+48h] [rbp-21h]
  _BYTE v34[24]; // [rsp+50h] [rbp-19h] BYREF
  int v35; // [rsp+68h] [rbp-1h] BYREF
  signed int v36; // [rsp+70h] [rbp+7h] BYREF
  int v37; // [rsp+74h] [rbp+Bh]
  int v38; // [rsp+78h] [rbp+Fh]
  int v39; // [rsp+7Ch] [rbp+13h]

  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v32, a2);
  v7 = v33;
  v33 = 0;
  if ( !v7 )
  {
    v8 = *((_BYTE *)this + 32) == 0;
    v9 = (HWND)*((_QWORD *)this + 3);
    v10 = a3 - 4;
    v35 = 126;
    v11 = 2;
    if ( !v8 )
      v11 = 1;
    SHLogicalToPhysicalDPI(v9, &v35, 0LL);
    v12 = v35;
    v13 = v35 / 2;
    if ( *((double *)this + 254) >= 0.0 )
    {
      TickCount64 = GetTickCount64();
      v15 = TickCount64 - *((_QWORD *)this + 255);
      *((_QWORD *)this + 255) = TickCount64;
      v16 = (double)(int)v15;
      if ( v15 < 0 )
        v16 = v16 + 1.844674407370955e19;
      v17 = fmin(v16 / 22.0, 3.0) * 14.66666666666667 + *((double *)this + 254);
      *((double *)this + 254) = v17;
      if ( (double)(1000 * v12) / (double)v10 + 1000.0 < v17 )
      {
        *((_QWORD *)this + 255) = 0LL;
        *((_QWORD *)this + 254) = 0xBFF0000000000000uLL;
      }
      else
      {
        v18 = (HWND)*((_QWORD *)this + 3);
        v35 = (int)((double)v10 * v17 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(v18, &v35, 0LL);
        v19 = *((unsigned __int8 *)this + 2049);
        v20 = *((unsigned __int8 *)this + 2050);
        v21 = *((unsigned __int8 *)this + 2048);
        v22 = v10 + v11;
        v23 = a4 - 2;
        v24 = v35 - v12;
        v35 = v20 | ((v19 | (v21 << 8)) << 8);
        v25 = v24 + v13;
        v31[0] = v20 | ((v19 | ((v21 | 0x2600) << 8)) << 8);
        v26 = v22;
        v27 = a4 - 2;
        v28 = v11;
        if ( v24 + v13 < v22 )
          v26 = v24 + v13;
        if ( a4 < v23 )
          v27 = a4;
        if ( v24 > v11 )
          v28 = v24;
        v29 = v27 - 7;
        v31[2] = v28;
        v31[1] = v26 - v28;
        if ( (int)(v26 - v28) > 0 && v29 > 0 )
        {
          v37 = 0;
          v36 = v24;
          v38 = v13;
          v39 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v34, (__int64)&v36, (unsigned int *)&v35, v31);
          Gdiplus::LinearGradientBrush::SetWrapMode((__int64)v34);
          Gdiplus::Graphics::FillRectangle((__int64)&v32, (__int64)v34);
          Gdiplus::SolidBrush::~SolidBrush((Gdiplus::SolidBrush *)v34);
        }
        if ( v25 + v13 < v22 )
          v22 = v25 + v13;
        if ( a4 < v23 )
          v23 = a4;
        if ( v25 > v11 )
          v11 = v25;
        v30 = v23 - 7;
        if ( v22 - v11 > 0 && v30 > 0 )
        {
          v37 = 0;
          v36 = v25;
          v38 = v13;
          v39 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v34, (__int64)&v36, v31, (unsigned int *)&v35);
          Gdiplus::LinearGradientBrush::SetWrapMode((__int64)v34);
          Gdiplus::Graphics::FillRectangle((__int64)&v32, (__int64)v34);
          Gdiplus::SolidBrush::~SolidBrush((Gdiplus::SolidBrush *)v34);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 254) = 0LL;
      *((_QWORD *)this + 255) = GetTickCount64();
    }
  }
  GdipDeleteGraphics(v32);
}
