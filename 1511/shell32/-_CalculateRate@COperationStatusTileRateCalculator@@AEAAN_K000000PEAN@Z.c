/*
 * XREFs of ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x180363228
 * Callers:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x180362FF8 (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 * Callees:
 *     ?s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z @ 0x18036F2A4 (-s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z.c)
 *     Template_xggg @ 0x18036F464 (Template_xggg.c)
 */

double __fastcall COperationStatusTileRateCalculator::_CalculateRate(
        COperationStatusTileRateCalculator *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        double *a9)
{
  __int64 v9; // rdx
  double v11; // xmm3_8
  double v12; // xmm3_8
  __int64 v13; // r10
  __int64 v14; // r11
  double RateIntervalCompletionDelta; // xmm0_8
  double v16; // xmm4_8
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  double v20; // xmm1_8
  double v21; // xmm2_8
  double v22; // xmm1_8
  double v23; // xmm2_8
  __int64 v24; // rax
  BOOL v25; // r9d
  __int64 v26; // rax
  unsigned int v27; // ecx
  int v28; // edx
  signed int v29; // ecx
  bool v30; // zf
  double v31; // xmm4_8
  double v32; // xmm0_8
  double v34; // [rsp+28h] [rbp-10h]

  v9 = a2 - *((_QWORD *)this + 4);
  v11 = (double)(int)v9;
  if ( v9 < 0 )
    v11 = v11 + 1.844674407370955e19;
  v12 = v11 * 0.001;
  RateIntervalCompletionDelta = COperationStatusTileRateCalculator::s_GetRateIntervalCompletionDelta(
                                  *((unsigned int *)this + 10),
                                  a3,
                                  *((_QWORD *)this + 1),
                                  a5,
                                  *((_QWORD *)this + 2));
  v17 = 0LL;
  if ( RateIntervalCompletionDelta >= 9.223372036854776e18 )
  {
    RateIntervalCompletionDelta = RateIntervalCompletionDelta - 9.223372036854776e18;
    if ( RateIntervalCompletionDelta < 9.223372036854776e18 )
      v17 = 0x8000000000000000uLL;
  }
  v18 = v17 + (unsigned int)(int)RateIntervalCompletionDelta;
  if ( a7 <= *((_QWORD *)this + 3) )
    v19 = 0LL;
  else
    v19 = a7 - *((_QWORD *)this + 3);
  v20 = (double)(int)v18;
  if ( v18 < 0 )
    v20 = v20 + v16;
  v21 = (double)(int)v19;
  v22 = v20 / v12;
  if ( v19 < 0 )
    v21 = v21 + v16;
  v23 = v21 / v12;
  if ( *((_DWORD *)this + 10) == 2 )
  {
    if ( v13 != v14 )
      goto LABEL_20;
LABEL_19:
    v22 = *((double *)this + 6);
    goto LABEL_20;
  }
  if ( (v13 == v14 || a5 == a6) && a7 <= a8 )
    goto LABEL_19;
LABEL_20:
  v24 = *((unsigned int *)this + 166);
  v25 = 1;
  *((double *)this + 44) = v22 - *((double *)this + v24 + 7) + *((double *)this + 44);
  *((double *)this + v24 + 7) = v22;
  v26 = *((unsigned int *)this + 166);
  *((double *)this + 82) = v23 - *((double *)this + v26 + 45) + *((double *)this + 82);
  *((double *)this + v26 + 45) = v23;
  v27 = *((_DWORD *)this + 166) + 1;
  v28 = (3134165325u * (unsigned __int64)v27) >> 32;
  v29 = v27 % 0x25;
  v30 = *((_BYTE *)this + 668) == 0;
  *((_DWORD *)this + 166) = v29;
  if ( v30 )
    v25 = v29 == 0;
  v31 = *((double *)this + 44);
  v32 = *((double *)this + 82);
  if ( v25 )
    v29 = 37;
  *((_BYTE *)this + 668) = v25;
  *((double *)this + 6) = v31 / (double)v29;
  v30 = (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) == 0;
  *a9 = v32 / (double)v29;
  if ( !v30 )
  {
    v34 = v31 / (double)v29;
    Template_xggg(v29, v28, v18, v25, SLOBYTE(v31), SLOBYTE(v34));
  }
  return *((double *)this + 6);
}
