/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804CB27C
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804C7528 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C99F0 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  int v7; // ecx
  int v8; // r8d
  unsigned __int8 v9; // r9
  unsigned __int8 v10; // bl
  double v11; // xmm1_8
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // r11
  unsigned __int8 v15; // cl
  unsigned __int8 v16; // r9
  unsigned __int8 v17; // cl
  unsigned __int8 v18; // r10
  unsigned __int8 v19; // cl
  int v20; // [rsp+24h] [rbp-24h]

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
          v9 = (int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6));
          v10 = BYTE2(v8);
          v11 = (double)*((int *)a2 + 6);
          v12 = (int)(*((double *)a2 + 2) / v11);
          v13 = v8;
          v20 = v12 | (((unsigned __int8)(int)(*((double *)a2 + 1) / v11) | ((unsigned __int8)(int)(*(double *)a2 / v11) << 8)) << 8);
          if ( BYTE1(v8) > (unsigned __int8)v8 )
            v13 = v9;
          if ( BYTE2(v8) <= v13 )
          {
            v14 = v8;
            if ( v9 > (unsigned __int8)v8 )
              v14 = v9;
          }
          else
          {
            v14 = BYTE2(v8);
          }
          v15 = v8;
          if ( v9 < (unsigned __int8)v8 )
            v15 = v9;
          if ( BYTE2(v8) >= v15 )
          {
            v10 = v8;
            if ( v9 < (unsigned __int8)v8 )
              v10 = v9;
          }
          v16 = (unsigned int)(v12 | (((unsigned __int8)(int)(*((double *)a2 + 1) / v11) | ((unsigned __int8)(int)(*(double *)a2 / v11) << 8)) << 8)) >> 16;
          v17 = (int)(*((double *)a2 + 2) / v11);
          if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v11) > v12 )
            v17 = (int)(*((double *)a2 + 1) / v11);
          if ( BYTE2(v20) <= v17 )
          {
            v18 = (int)(*((double *)a2 + 2) / v11);
            if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v11) > v12 )
              v18 = (int)(*((double *)a2 + 1) / v11);
          }
          else
          {
            v18 = (unsigned int)(v12 | (((unsigned __int8)(int)(*((double *)a2 + 1) / v11) | ((unsigned __int8)(int)(*(double *)a2 / v11) << 8)) << 8)) >> 16;
          }
          v19 = (int)(*((double *)a2 + 2) / v11);
          if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v11) < v12 )
            v19 = (int)(*((double *)a2 + 1) / v11);
          if ( BYTE2(v20) >= v19 )
          {
            v16 = (int)(*((double *)a2 + 2) / v11);
            if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v11) < v12 )
              v16 = (int)(*((double *)a2 + 1) / v11);
          }
          return v14 - v10 > v18 - v16;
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
