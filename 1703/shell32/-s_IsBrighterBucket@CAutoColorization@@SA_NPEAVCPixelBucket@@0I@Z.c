/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x18044B68C
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x180446D04 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18044940C (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  int v7; // ecx
  int v8; // edx
  double v9; // xmm2_8
  unsigned __int8 v10; // r8
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // bl
  unsigned __int8 v13; // r11
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // r9
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // r10
  unsigned __int8 v18; // cl
  int v19; // [rsp+24h] [rbp-24h]

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v7 = *((_DWORD *)a1 + 6);
      if ( v7 )
      {
        if ( MulDiv(v7, 100, a3) < CAutoColorization::s_uPercentThreshold
          || MulDiv(*((_DWORD *)a2 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold )
        {
          return *((_DWORD *)a1 + 6) > *((_DWORD *)a2 + 6);
        }
        else
        {
          v8 = (unsigned __int8)(int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6)) | ((((unsigned __int8)(int)(*(double *)a1 / (double)*((int *)a1 + 6)) << 8) | (unsigned __int8)(int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6))) << 8);
          v9 = (double)*((int *)a2 + 6);
          v10 = (int)(*((double *)a2 + 2) / v9);
          v11 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          v19 = v10 | ((((unsigned __int8)(int)(*(double *)a2 / v9) << 8) | (unsigned __int8)(int)(*((double *)a2 + 1)
                                                                                                 / v9)) << 8);
          v12 = BYTE2(v8);
          if ( BYTE1(v8) > (unsigned __int8)v8 )
            v11 = BYTE1(v8);
          if ( BYTE2(v8) <= v11 )
          {
            v13 = v8;
            if ( BYTE1(v8) > (unsigned __int8)v8 )
              v13 = BYTE1(v8);
          }
          else
          {
            v13 = BYTE2(v8);
          }
          v14 = v8;
          if ( BYTE1(v8) < (unsigned __int8)v8 )
            v14 = BYTE1(v8);
          if ( BYTE2(v8) >= v14 )
          {
            v12 = v8;
            if ( BYTE1(v8) < (unsigned __int8)v8 )
              v12 = BYTE1(v8);
          }
          v15 = (v10 | ((((unsigned __int8)(int)(*(double *)a2 / v9) << 8) | (unsigned int)(unsigned __int8)(int)(*((double *)a2 + 1) / v9)) << 8)) >> 16;
          v16 = (int)(*((double *)a2 + 2) / v9);
          if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v9) > v10 )
            v16 = (int)(*((double *)a2 + 1) / v9);
          if ( BYTE2(v19) <= v16 )
          {
            v17 = (int)(*((double *)a2 + 2) / v9);
            if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v9) > v10 )
              v17 = (int)(*((double *)a2 + 1) / v9);
          }
          else
          {
            v17 = (v10 | ((((unsigned __int8)(int)(*(double *)a2 / v9) << 8) | (unsigned int)(unsigned __int8)(int)(*((double *)a2 + 1) / v9)) << 8)) >> 16;
          }
          v18 = (int)(*((double *)a2 + 2) / v9);
          if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v9) < v10 )
            v18 = (int)(*((double *)a2 + 1) / v9);
          if ( BYTE2(v19) >= v18 )
          {
            v15 = (int)(*((double *)a2 + 2) / v9);
            if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v9) < v10 )
              v15 = (int)(*((double *)a2 + 1) / v9);
          }
          return v13 - v12 > v17 - v15;
        }
      }
    }
    else
    {
      return *((_DWORD *)a1 + 6) != 0;
    }
  }
  return result;
}
