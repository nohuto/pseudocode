/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x1802A90F0
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802A8DB0 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18001DEF4 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A24 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x180263B3C (-FillRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z @ 0x18029F47C (--0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        HDC a2,
        int a3,
        int a4)
{
  int v7; // eax
  int v8; // r15d
  HWND v9; // rcx
  bool v10; // cf
  signed int v11; // edi
  int v12; // r14d
  int v13; // r13d
  ULONGLONG TickCount64; // rax
  __int64 v15; // rcx
  double v16; // xmm0_8
  double v17; // xmm1_8
  HWND v18; // rcx
  int v19; // ecx
  int v20; // edx
  signed int v21; // r9d
  int v22; // r14d
  int v23; // r8d
  int v24; // r15d
  signed int v25; // r12d
  int v26; // ebx
  int v27; // ecx
  unsigned int v28; // edx
  int v29; // ebx
  int v30; // eax
  int v31; // edx
  int v32; // ebx
  signed int v33; // r14d
  int v34; // r15d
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
    v8 = a3 - 4;
    v9 = (HWND)*((_QWORD *)this + 3);
    v10 = *((_BYTE *)this + 32) != 0;
    v43 = 126;
    v11 = 2 - v10;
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
      if ( (double)(1000 * v12) / (double)v8 + 1000.0 < v17 )
      {
        *((_QWORD *)this + 255) = 0LL;
        *((_QWORD *)this + 254) = 0xBFF0000000000000uLL;
      }
      else
      {
        v18 = (HWND)*((_QWORD *)this + 3);
        v43 = (int)((double)v8 * v17 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(v18, &v43, 0LL);
        v19 = *((unsigned __int8 *)this + 2049);
        v20 = *((unsigned __int8 *)this + 2050);
        v21 = v43 - v12;
        v22 = v11 + v8;
        v23 = v20 | ((v19 | (*((unsigned __int8 *)this + 2048) << 8)) << 8);
        v37[0] = v20 | ((v19 | ((*((unsigned __int8 *)this + 2048) | 0x2600) << 8)) << 8);
        v24 = a4 - 2;
        v43 = v23;
        v25 = v21 + v13;
        v26 = a4 - 2;
        v27 = v21 + v13;
        v28 = v11;
        if ( v21 + v13 >= v22 )
          v27 = v22;
        if ( a4 < v24 )
          v26 = a4;
        if ( v21 > v11 )
          v28 = v21;
        v29 = v26 - 7;
        v37[2] = v28;
        v37[1] = v27 - v28;
        if ( (int)(v27 - v28) > 0 && v29 > 0 )
        {
          v45 = 0;
          v44 = v21;
          v46 = v13;
          v47 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v38, (__int64)&v44, (unsigned int *)&v43, v37);
          v30 = GdipSetLineWrapMode(v39, 3LL);
          v31 = v40;
          if ( v30 )
            v31 = v30;
          v40 = v31;
          Gdiplus::Graphics::FillRectangle((__int64)&v41, (__int64)v38);
          GdipDeleteBrush(v39);
        }
        v32 = v25 + v13;
        if ( v25 + v13 >= v22 )
          v32 = v22;
        v33 = v25;
        if ( a4 < v24 )
          v24 = a4;
        if ( v25 <= v11 )
          v33 = v11;
        v34 = v24 - 7;
        if ( v32 - v33 > 0 && v34 > 0 )
        {
          v45 = 0;
          v44 = v25;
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
