/*
 * XREFs of ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z @ 0x1801680CC
 * Callers:
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x180167F2C (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1801200C8 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x180167238 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x180169B3C (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     sqrt_0 @ 0x1801B213E (sqrt_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall COperationStatusTileRateChart::_InterpolateRateSeries(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        signed int a3,
        signed int a4,
        double a5,
        double a6)
{
  signed int v6; // ebx
  int result; // eax
  double v9; // xmm11_8
  int v10; // r12d
  unsigned int v11; // eax
  unsigned __int64 v12; // r12
  signed int v13; // r14d
  __m128i v14; // xmm9
  double v15; // xmm9_8
  DirectUI::Element *v16; // rcx
  int Height; // eax
  __int64 v18; // rdi
  int v19; // r15d
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdi
  int v23; // r13d
  int v24; // eax
  int v25; // edi
  int SystemFontHeight; // eax
  double v27; // xmm8_8
  double Next; // xmm7_8
  __int64 v29; // rdi
  double v30; // xmm12_8
  double v31; // xmm7_8
  double v32; // xmm6_8
  double v33; // xmm0_8
  unsigned int v34; // eax
  bool v35; // cf
  double v36; // xmm7_8
  double v37; // xmm6_8
  __m128i v38; // xmm1
  int v39; // eax
  double v40; // xmm12_8
  double v41; // xmm0_8
  int v42; // [rsp+28h] [rbp-99h] BYREF
  int v43; // [rsp+2Ch] [rbp-95h] BYREF
  int v44; // [rsp+30h] [rbp-91h] BYREF
  int v45; // [rsp+34h] [rbp-8Dh] BYREF
  signed int v46; // [rsp+38h] [rbp-89h]
  int v47; // [rsp+3Ch] [rbp-85h]
  unsigned __int64 v48; // [rsp+40h] [rbp-81h]
  struct tagVARIANT v49; // [rsp+48h] [rbp-79h] BYREF

  v46 = a4;
  v48 = a2;
  v6 = a3;
  result = 0;
  v9 = (a6 - a5) / (double)(a4 - a3 + 1);
  if ( a3 <= a4 )
  {
    v10 = 1 - a3;
    v47 = 1 - a3;
    do
    {
      if ( result < 0 )
        break;
      v11 = v10 + v6;
      v49.llVal = 0LL;
      v12 = v48;
      v13 = v6;
      v14 = _mm_cvtsi32_si128(v11);
      result = 0;
      v49.vt = 5;
      v15 = _mm_cvtepi32_pd(v14).m128d_f64[0] * v9 + a5;
      do
      {
        if ( result < 0 )
          break;
        v49.vt = 5;
        v16 = (DirectUI::Element *)*((_QWORD *)this + 1);
        v49.dblVal = v15;
        Height = DirectUI::Element::GetHeight(v16);
        v18 = *((_QWORD *)this + 3);
        v19 = Height - 9;
        if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
          && v18
          && (unsigned __int8)((__int64 (__fastcall *)(__int64))s_pfnIsChildWindowDpiMessageEnabled)(v18) )
        {
          v20 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDPI)(v18);
          v44 = v20;
          v42 = v20;
        }
        else
        {
          ComputeSystemDPI(&v44, &v42);
          v20 = v42;
        }
        v21 = MulDiv(3, v20, 96);
        v22 = *((_QWORD *)this + 3);
        v23 = v21;
        if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
          && v22
          && (unsigned __int8)((__int64 (__fastcall *)(__int64))s_pfnIsChildWindowDpiMessageEnabled)(v22) )
        {
          v24 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDPI)(v22);
          v45 = v24;
          v43 = v24;
        }
        else
        {
          ComputeSystemDPI(&v45, &v43);
          v24 = v43;
        }
        v25 = MulDiv(2, v24, 96) + v23;
        if ( *((_BYTE *)this + 64) )
        {
          SystemFontHeight = *((_DWORD *)this + 38);
          if ( SystemFontHeight <= 0 )
            SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight(this);
          v25 += SystemFontHeight;
        }
        v27 = (1.0 - (double)v25 / (double)v19) * *((double *)this + 263);
        Next = CFilterSmoother::GetNext(*((CFilterSmoother **)this + 264), v15);
        if ( Next <= 0.0 )
          Next = 0.0;
        if ( v27 <= Next )
          Next = v27;
        v29 = *((_QWORD *)this + 265);
        if ( *(_BYTE *)(v29 + 96) )
        {
          *(_BYTE *)(v29 + 96) = 0;
        }
        else
        {
          v30 = *(double *)(v29 + 40);
          v31 = Next - *(double *)(v29 + 80);
          if ( *(double *)(v29 + 88) * *(double *)(v29 + 88) / v30 < v31 )
            v30 = *(double *)(v29 + 24);
          *(_QWORD *)&v32 = *(_QWORD *)&v31 & _xmm;
          v33 = sqrt_0(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v30 * v31) & _xmm));
          v34 = -1;
          v35 = v31 < 0.0;
          v36 = *(double *)(v29 + 80);
          v37 = fmin(v32, fmin(*(double *)(v29 + 8), v33));
          if ( !v35 )
            v34 = 1;
          v38 = _mm_cvtsi32_si128(v34);
          v39 = -1;
          *(double *)v38.m128i_i64 = _mm_cvtepi32_pd(v38).m128d_f64[0] * v37 - *(double *)(v29 + 88);
          v40 = fmin(v30, COERCE_DOUBLE(v38.m128i_i64[0] & _xmm));
          if ( *(double *)v38.m128i_i64 >= 0.0 )
            v39 = 1;
          v41 = (double)v39 * v40 + *(double *)(v29 + 88);
          *(double *)(v29 + 88) = v41;
          Next = v36 + v41;
        }
        *(double *)(v29 + 80) = Next;
        if ( Next <= 0.0 )
          Next = 0.0;
        if ( v27 <= Next )
          Next = v27;
        v49.dblVal = Next;
        result = CvSetData(v12, v13++, &v49);
      }
      while ( v13 <= v6 );
      v10 = v47;
      ++v6;
    }
    while ( v6 <= v46 );
  }
  return result;
}
