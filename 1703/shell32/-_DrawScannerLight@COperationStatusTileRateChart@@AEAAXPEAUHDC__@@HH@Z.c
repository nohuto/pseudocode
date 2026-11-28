/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x1802AC584
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802AC244 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180005AE8 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B46F8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x180266C6C (-FillRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z @ 0x1802A2E08 (--0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z.c)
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
  int v10; // r13d
  int v11; // edi
  int v12; // r14d
  int v13; // r12d
  ULONGLONG TickCount64; // rax
  __int64 v15; // rcx
  double v16; // xmm0_8
  double v17; // xmm1_8
  HWND v18; // rcx
  int v19; // ecx
  int v20; // edx
  int v21; // r8d
  int v22; // ebx
  signed int v23; // r9d
  int v24; // eax
  int v25; // r14d
  int v26; // r8d
  int v27; // ecx
  int v28; // r15d
  int v29; // r13d
  unsigned int v30; // edx
  int v31; // r13d
  int v32; // eax
  int v33; // edx
  int v34; // r14d
  int v35; // eax
  int v36; // edx
  unsigned int v37[4]; // [rsp+30h] [rbp-39h] BYREF
  char v38[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v39; // [rsp+48h] [rbp-21h]
  int v40; // [rsp+50h] [rbp-19h]
  __int64 v41; // [rsp+58h] [rbp-11h] BYREF
  int v42; // [rsp+60h] [rbp-9h]
  int v43; // [rsp+68h] [rbp-1h] BYREF
  signed int v44; // [rsp+70h] [rbp+7h] BYREF
  int v45; // [rsp+74h] [rbp+Bh]
  int v46; // [rsp+78h] [rbp+Fh]
  int v47; // [rsp+7Ch] [rbp+13h]

  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v41, a2);
  v7 = v42;
  v42 = 0;
  if ( !v7 )
  {
    v8 = *((_BYTE *)this + 32) == 0;
    v9 = (HWND)*((_QWORD *)this + 3);
    v10 = a3 - 4;
    v43 = 126;
    v11 = 2;
    if ( !v8 )
      v11 = 1;
    SHLogicalToPhysicalDPI(v9, &v43, 0LL);
    v12 = v43;
    v13 = v43 / 2;
    if ( *((double *)this + 254) >= 0.0 )
    {
      TickCount64 = GetTickCount64();
      v15 = TickCount64 - *((_QWORD *)this + 255);
      *((_QWORD *)this + 255) = TickCount64;
      v16 = (double)(int)v15;
      if ( v15 < 0 )
        v16 = v16 + 1.844674407370955e19;
      v17 = fmin(3.0, v16 / 22.0) * 14.66666666666667 + *((double *)this + 254);
      *((double *)this + 254) = v17;
      if ( (double)(1000 * v12) / (double)v10 + 1000.0 < v17 )
      {
        *((_QWORD *)this + 255) = 0LL;
        *((_QWORD *)this + 254) = 0xBFF0000000000000uLL;
      }
      else
      {
        v18 = (HWND)*((_QWORD *)this + 3);
        v43 = (int)((double)v10 * v17 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(v18, &v43, 0LL);
        v19 = *((unsigned __int8 *)this + 2049);
        v20 = *((unsigned __int8 *)this + 2050);
        v21 = *((unsigned __int8 *)this + 2048);
        v22 = v11 + v10;
        v23 = v43 - v12;
        v24 = v20 | ((v19 | ((v21 | 0x2600) << 8)) << 8);
        v25 = a4 - 2;
        v26 = v20 | ((v19 | (v21 << 8)) << 8);
        v37[0] = v24;
        v27 = v22;
        v43 = v26;
        v28 = v23 + v13;
        v29 = a4 - 2;
        v30 = v11;
        if ( v23 + v13 < v22 )
          v27 = v23 + v13;
        if ( a4 < v25 )
          v29 = a4;
        if ( v23 > v11 )
          v30 = v23;
        v31 = v29 - 7;
        v37[2] = v30;
        v37[1] = v27 - v30;
        if ( (int)(v27 - v30) > 0 && v31 > 0 )
        {
          v45 = 0;
          v44 = v23;
          v46 = v13;
          v47 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v38, (__int64)&v44, (unsigned int *)&v43, v37);
          v32 = GdipSetLineWrapMode(v39, 3LL);
          v33 = v40;
          if ( v32 )
            v33 = v32;
          v40 = v33;
          Gdiplus::Graphics::FillRectangle((__int64)&v41, (__int64)v38);
          GdipDeleteBrush(v39);
        }
        if ( v28 + v13 < v22 )
          v22 = v28 + v13;
        if ( a4 < v25 )
          v25 = a4;
        if ( v28 > v11 )
          v11 = v28;
        v34 = v25 - 7;
        if ( v22 - v11 > 0 && v34 > 0 )
        {
          v45 = 0;
          v44 = v28;
          v46 = v13;
          v47 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v38, (__int64)&v44, v37, (unsigned int *)&v43);
          v35 = GdipSetLineWrapMode(v39, 3LL);
          v36 = v40;
          if ( v35 )
            v36 = v35;
          v40 = v36;
          Gdiplus::Graphics::FillRectangle((__int64)&v41, (__int64)v38);
          GdipDeleteBrush(v39);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 254) = 0LL;
      *((_QWORD *)this + 255) = GetTickCount64();
    }
  }
  GdipDeleteGraphics(v41);
}
