/*
 * XREFs of ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x180168520
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x180167238 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x180169B3C (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     sqrt_0 @ 0x1801B213E (sqrt_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_RollbackRateSmoothers(
        COperationStatusTileRateChart *this,
        signed int a2)
{
  int Data; // esi
  signed int i; // r14d
  unsigned __int64 v6; // rcx
  double dblVal; // xmm7_8
  int Height; // eax
  __int64 v9; // rdi
  int v10; // r15d
  HDC DC; // rax
  HDC v12; // rdi
  int DeviceCaps; // ebp
  int v14; // eax
  __int64 v15; // rdi
  int v16; // r13d
  HDC v17; // rax
  HDC v18; // rdi
  int v19; // ebp
  int v20; // edi
  int SystemFontHeight; // eax
  double v22; // xmm6_8
  double Next; // xmm0_8
  __int64 v24; // rdi
  double v25; // xmm7_8
  double v26; // xmm8_8
  double v27; // xmm10_8
  double v28; // xmm7_8
  double v29; // xmm0_8
  unsigned int v30; // eax
  double v31; // xmm1_8
  double v32; // xmm6_8
  __m128i v33; // xmm1
  int v34; // eax
  double v35; // xmm8_8
  double v36; // xmm0_8
  struct tagVARIANT v38; // [rsp+20h] [rbp-88h] BYREF

  Data = 0;
  for ( i = 0; i <= a2; ++i )
  {
    if ( Data < 0 )
      break;
    v6 = *((_QWORD *)this + 23);
    memset(&v38, 0, sizeof(v38));
    Data = CvGetData(v6, i, &v38);
    if ( Data >= 0 )
    {
      if ( v38.vt )
      {
        Data = 0;
        dblVal = v38.dblVal;
        Height = DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 1));
        v9 = *((_QWORD *)this + 3);
        v10 = Height - 9;
        if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
          && v9
          && (unsigned __int8)((__int64 (__fastcall *)(__int64))s_pfnIsChildWindowDpiMessageEnabled)(v9) )
        {
          DeviceCaps = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDPI)(v9);
        }
        else
        {
          DC = GetDC(0LL);
          v12 = DC;
          if ( DC )
          {
            GetDeviceCaps(DC, 88);
            DeviceCaps = GetDeviceCaps(v12, 90);
            ReleaseDC(0LL, v12);
          }
          else
          {
            DeviceCaps = 96;
          }
        }
        v14 = MulDiv(3, DeviceCaps, 96);
        v15 = *((_QWORD *)this + 3);
        v16 = v14;
        if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
          && v15
          && (unsigned __int8)((__int64 (__fastcall *)(__int64))s_pfnIsChildWindowDpiMessageEnabled)(v15) )
        {
          v19 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDPI)(v15);
        }
        else
        {
          v17 = GetDC(0LL);
          v18 = v17;
          if ( v17 )
          {
            GetDeviceCaps(v17, 88);
            v19 = GetDeviceCaps(v18, 90);
            ReleaseDC(0LL, v18);
          }
          else
          {
            v19 = 96;
          }
        }
        v20 = MulDiv(2, v19, 96) + v16;
        if ( *((_BYTE *)this + 64) )
        {
          SystemFontHeight = *((_DWORD *)this + 38);
          if ( SystemFontHeight <= 0 )
            SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight(this);
          v20 += SystemFontHeight;
        }
        v22 = (1.0 - (double)v20 / (double)v10) * *((double *)this + 263);
        Next = CFilterSmoother::GetNext(*((CFilterSmoother **)this + 264), dblVal);
        v24 = *((_QWORD *)this + 265);
        v25 = fmin(fmax(Next, 0.0), v22);
        if ( *(_BYTE *)(v24 + 96) )
        {
          *(double *)(v24 + 80) = v25;
          *(_BYTE *)(v24 + 96) = 0;
        }
        else
        {
          v26 = *(double *)(v24 + 40);
          v27 = *(double *)(v24 + 80);
          v28 = v25 - v27;
          if ( *(double *)(v24 + 88) * *(double *)(v24 + 88) / v26 < v28 )
            v26 = *(double *)(v24 + 24);
          v29 = sqrt_0(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v26 * v28) & _xmm));
          v30 = -1;
          v31 = fmin(*(double *)(v24 + 8), v29);
          if ( v28 >= 0.0 )
            v30 = 1;
          v32 = fmin(COERCE_DOUBLE(*(_QWORD *)&v28 & _xmm), v31);
          v33 = _mm_cvtsi32_si128(v30);
          v34 = -1;
          *(double *)v33.m128i_i64 = _mm_cvtepi32_pd(v33).m128d_f64[0] * v32 - *(double *)(v24 + 88);
          v35 = fmin(v26, COERCE_DOUBLE(v33.m128i_i64[0] & _xmm));
          if ( *(double *)v33.m128i_i64 >= 0.0 )
            v34 = 1;
          v36 = (double)v34 * v35 + *(double *)(v24 + 88);
          *(double *)(v24 + 88) = v36;
          *(double *)(v24 + 80) = v27 + v36;
        }
      }
      else
      {
        Data = -2147467259;
      }
    }
  }
  return (unsigned int)Data;
}
