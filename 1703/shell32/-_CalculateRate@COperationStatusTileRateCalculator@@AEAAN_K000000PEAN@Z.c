/*
 * XREFs of ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x1802AAAD8
 * Callers:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x1802AA8B0 (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 * Callees:
 *     Template_xggg @ 0x1802B647C (Template_xggg.c)
 */

double __fastcall COperationStatusTileRateCalculator::_CalculateRate(
        COperationStatusTileRateCalculator *this,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        double *a9)
{
  __int64 v9; // rdx
  double v12; // xmm3_8
  double v13; // xmm3_8
  unsigned __int64 v14; // rax
  bool v15; // cf
  __int64 v16; // rcx
  double v17; // xmm0_8
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  double v21; // xmm1_8
  double v22; // xmm2_8
  double v23; // xmm1_8
  double v24; // xmm2_8
  bool v25; // al
  __int64 v26; // rax
  BOOL v27; // r9d
  __int64 v28; // rax
  unsigned int v29; // ecx
  int v30; // edx
  signed int v31; // ecx
  bool v32; // zf
  double v33; // xmm4_8
  double v34; // xmm0_8
  double v36; // [rsp+28h] [rbp-10h]

  v9 = a2 - *((_QWORD *)this + 4);
  v12 = (double)(int)v9;
  if ( v9 < 0 )
    v12 = v12 + 1.844674407370955e19;
  v13 = v12 * 0.001;
  if ( *((_DWORD *)this + 10) == 2 )
  {
    v14 = a3 - *((_QWORD *)this + 1);
    v15 = *((_QWORD *)this + 1) < a3;
  }
  else
  {
    v14 = a5 - *((_QWORD *)this + 2);
    v15 = *((_QWORD *)this + 2) < a5;
  }
  v16 = v14 & -(__int64)v15;
  v17 = (double)(int)v16;
  if ( v16 < 0 )
    v17 = v17 + 1.844674407370955e19;
  v18 = 0LL;
  if ( v17 >= 9.223372036854776e18 )
  {
    v17 = v17 - 9.223372036854776e18;
    if ( v17 < 9.223372036854776e18 )
      v18 = 0x8000000000000000uLL;
  }
  v19 = v18 + (unsigned int)(int)v17;
  if ( a7 <= *((_QWORD *)this + 3) )
    v20 = 0LL;
  else
    v20 = a7 - *((_QWORD *)this + 3);
  v21 = (double)(int)v19;
  if ( v19 < 0 )
    v21 = v21 + 1.844674407370955e19;
  v22 = (double)(int)v20;
  v23 = v21 / v13;
  if ( v20 < 0 )
    v22 = v22 + 1.844674407370955e19;
  v24 = v22 / v13;
  if ( *((_DWORD *)this + 10) == 2 )
  {
    v25 = a3 == a4;
    goto LABEL_24;
  }
  if ( a3 != a4 && a5 != a6 || a7 > a8 )
  {
    v25 = 0;
LABEL_24:
    if ( !v25 )
      goto LABEL_26;
  }
  v23 = *((double *)this + 6);
LABEL_26:
  v26 = *((unsigned int *)this + 166);
  v27 = 1;
  *((double *)this + 44) = v23 - *((double *)this + v26 + 7) + *((double *)this + 44);
  *((double *)this + v26 + 7) = v23;
  v28 = *((unsigned int *)this + 166);
  *((double *)this + 82) = v24 - *((double *)this + v28 + 45) + *((double *)this + 82);
  *((double *)this + v28 + 45) = v24;
  v29 = *((_DWORD *)this + 166) + 1;
  v30 = (3134165325u * (unsigned __int64)v29) >> 32;
  v31 = v29 % 0x25;
  v32 = *((_BYTE *)this + 668) == 0;
  *((_DWORD *)this + 166) = v31;
  if ( v32 )
    v27 = v31 == 0;
  v33 = *((double *)this + 44);
  v34 = *((double *)this + 82);
  if ( v27 )
    v31 = 37;
  *((_BYTE *)this + 668) = v27;
  *((double *)this + 6) = v33 / (double)v31;
  v32 = (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) == 0;
  *a9 = v34 / (double)v31;
  if ( !v32 )
  {
    v36 = v33 / (double)v31;
    Template_xggg(v31, v30, v19, v27, SLOBYTE(v33), SLOBYTE(v36));
  }
  return *((double *)this + 6);
}
