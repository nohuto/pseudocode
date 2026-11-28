/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x180364D44
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1803649F0 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1800197D4 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C8074 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1SolidBrush@Gdiplus@@UEAA@XZ @ 0x1802C5FF4 (--1SolidBrush@Gdiplus@@UEAA@XZ.c)
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x1802C71FC (-FillRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z @ 0x18035B260 (--0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z.c)
 *     ?SetWrapMode@LinearGradientBrush@Gdiplus@@QEAA?AW4Status@2@W4WrapMode@2@@Z @ 0x1803624A8 (-SetWrapMode@LinearGradientBrush@Gdiplus@@QEAA-AW4Status@2@W4WrapMode@2@@Z.c)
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
  double v18; // xmm1_8
  HWND v19; // rcx
  int v20; // ecx
  int v21; // edx
  int v22; // r8d
  int v23; // ebx
  int v24; // r15d
  signed int v25; // r9d
  int v26; // r14d
  int v27; // ecx
  int v28; // r13d
  unsigned int v29; // edx
  int v30; // r13d
  int v31; // r15d
  unsigned int v32[4]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v33; // [rsp+40h] [rbp-29h] BYREF
  int v34; // [rsp+48h] [rbp-21h]
  _BYTE v35[24]; // [rsp+50h] [rbp-19h] BYREF
  int v36; // [rsp+68h] [rbp-1h] BYREF
  signed int v37; // [rsp+70h] [rbp+7h] BYREF
  int v38; // [rsp+74h] [rbp+Bh]
  int v39; // [rsp+78h] [rbp+Fh]
  int v40; // [rsp+7Ch] [rbp+13h]

  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v33, a2);
  v7 = v34;
  v34 = 0;
  if ( !v7 )
  {
    v8 = *((_BYTE *)this + 32) == 0;
    v9 = (HWND)*((_QWORD *)this + 3);
    v10 = a3 - 4;
    v36 = 126;
    v11 = 2;
    if ( !v8 )
      v11 = 1;
    SHLogicalToPhysicalDPI(v9, &v36, 0LL);
    v12 = v36;
    v13 = v36 / 2;
    if ( *((double *)this + 254) >= 0.0 )
    {
      TickCount64 = GetTickCount64();
      v15 = TickCount64 - *((_QWORD *)this + 255);
      *((_QWORD *)this + 255) = TickCount64;
      v16 = (double)(int)v15;
      if ( v15 < 0 )
        v16 = v16 + 1.844674407370955e19;
      v17 = v16 / 22.0;
      if ( v17 > 3.0 )
        v17 = DOUBLE_3_0;
      v18 = v17 * 14.66666666666667 + *((double *)this + 254);
      *((double *)this + 254) = v18;
      if ( (double)(1000 * v12) / (double)v10 + 1000.0 < v18 )
      {
        *((_QWORD *)this + 255) = 0LL;
        *((_QWORD *)this + 254) = 0xBFF0000000000000uLL;
      }
      else
      {
        v19 = (HWND)*((_QWORD *)this + 3);
        v36 = (int)((double)v10 * v18 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(v19, &v36, 0LL);
        v20 = *((unsigned __int8 *)this + 2049);
        v21 = *((unsigned __int8 *)this + 2050);
        v22 = *((unsigned __int8 *)this + 2048);
        v23 = v10 + v11;
        v24 = a4 - 2;
        v25 = v36 - v12;
        v36 = v21 | ((v20 | (v22 << 8)) << 8);
        v26 = v25 + v13;
        v32[0] = v21 | ((v20 | ((v22 | 0x2600) << 8)) << 8);
        v27 = v23;
        v28 = a4 - 2;
        v29 = v11;
        if ( v25 + v13 < v23 )
          v27 = v25 + v13;
        if ( a4 < v24 )
          v28 = a4;
        if ( v25 > v11 )
          v29 = v25;
        v30 = v28 - 7;
        v32[1] = v29;
        v32[2] = v27 - v29;
        if ( (int)(v27 - v29) > 0 && v30 > 0 )
        {
          v38 = 0;
          v37 = v25;
          v39 = v13;
          v40 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v35, (__int64)&v37, (unsigned int *)&v36, v32);
          Gdiplus::LinearGradientBrush::SetWrapMode((__int64)v35);
          Gdiplus::Graphics::FillRectangle((__int64)&v33, (__int64)v35);
          Gdiplus::SolidBrush::~SolidBrush((Gdiplus::SolidBrush *)v35);
        }
        if ( v26 + v13 < v23 )
          v23 = v26 + v13;
        if ( a4 < v24 )
          v24 = a4;
        if ( v26 > v11 )
          v11 = v26;
        v31 = v24 - 7;
        if ( v23 - v11 > 0 && v31 > 0 )
        {
          v38 = 0;
          v37 = v26;
          v39 = v13;
          v40 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v35, (__int64)&v37, v32, (unsigned int *)&v36);
          Gdiplus::LinearGradientBrush::SetWrapMode((__int64)v35);
          Gdiplus::Graphics::FillRectangle((__int64)&v33, (__int64)v35);
          Gdiplus::SolidBrush::~SolidBrush((Gdiplus::SolidBrush *)v35);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 254) = 0LL;
      *((_QWORD *)this + 255) = GetTickCount64();
    }
  }
  GdipDeleteGraphics(v33);
}
