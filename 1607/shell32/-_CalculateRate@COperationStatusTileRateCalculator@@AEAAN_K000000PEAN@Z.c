/*
 * XREFs of ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x18016632C
 * Callers:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x180166530 (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 * Callees:
 *     Template_xggg @ 0x18034D5A0 (Template_xggg.c)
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
  __int64 v14; // rax
  double v15; // xmm0_8
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  double v19; // xmm1_8
  double v20; // xmm4_8
  double v21; // xmm1_8
  double v22; // xmm4_8
  __int64 v23; // rax
  BOOL v24; // r9d
  __int64 v25; // rax
  unsigned int v26; // ecx
  int v27; // edx
  signed int v28; // ecx
  bool v29; // zf
  double v30; // xmm4_8
  double v31; // xmm0_8
  double v33; // [rsp+28h] [rbp-10h]

  v9 = a2 - *((_QWORD *)this + 4);
  v12 = (double)(int)v9;
  if ( v9 < 0 )
    v12 = v12 + 1.844674407370955e19;
  v13 = v12 * 0.001;
  if ( *((_DWORD *)this + 10) == 2 )
  {
    if ( a3 <= *((_QWORD *)this + 1) )
      goto LABEL_5;
    v14 = a3 - *((_QWORD *)this + 1);
  }
  else
  {
    if ( a5 <= *((_QWORD *)this + 2) )
    {
LABEL_5:
      v14 = 0LL;
      goto LABEL_6;
    }
    v14 = a5 - *((_QWORD *)this + 2);
  }
LABEL_6:
  v15 = (double)(int)v14;
  if ( v14 < 0 )
    v15 = v15 + 1.844674407370955e19;
  v16 = 0LL;
  if ( v15 >= 9.223372036854776e18 )
  {
    v15 = v15 - 9.223372036854776e18;
    if ( v15 < 9.223372036854776e18 )
      v16 = 0x8000000000000000uLL;
  }
  v17 = v16 + (unsigned int)(int)v15;
  if ( a7 > *((_QWORD *)this + 3) )
    v18 = a7 - *((_QWORD *)this + 3);
  else
    v18 = 0LL;
  v19 = (double)(int)v17;
  if ( v17 < 0 )
    v19 = v19 + 1.844674407370955e19;
  v20 = (double)(int)v18;
  v21 = v19 / v13;
  if ( v18 < 0 )
    v20 = v20 + 1.844674407370955e19;
  v22 = v20 / v13;
  if ( *((_DWORD *)this + 10) == 2 )
  {
    if ( a3 == a4 )
LABEL_30:
      v21 = *((double *)this + 6);
  }
  else if ( (a3 == a4 || a5 == a6) && a7 <= a8 )
  {
    goto LABEL_30;
  }
  v23 = *((unsigned int *)this + 166);
  v24 = 1;
  *((double *)this + 44) = v21 - *((double *)this + v23 + 7) + *((double *)this + 44);
  *((double *)this + v23 + 7) = v21;
  v25 = *((unsigned int *)this + 166);
  *((double *)this + 82) = v22 - *((double *)this + v25 + 45) + *((double *)this + 82);
  *((double *)this + v25 + 45) = v22;
  v26 = *((_DWORD *)this + 166) + 1;
  v27 = (3134165325u * (unsigned __int64)v26) >> 32;
  v28 = v26 % 0x25;
  v29 = *((_BYTE *)this + 668) == 0;
  *((_DWORD *)this + 166) = v28;
  if ( v29 )
    v24 = v28 == 0;
  v30 = *((double *)this + 44);
  v31 = *((double *)this + 82);
  if ( v24 )
    v28 = 37;
  *((_BYTE *)this + 668) = v24;
  *((double *)this + 6) = v30 / (double)v28;
  v29 = (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) == 0;
  *a9 = v31 / (double)v28;
  if ( !v29 )
  {
    v33 = v30 / (double)v28;
    Template_xggg(v28, v27, v17, v24, SLOBYTE(v30), SLOBYTE(v33));
  }
  return *((double *)this + 6);
}
