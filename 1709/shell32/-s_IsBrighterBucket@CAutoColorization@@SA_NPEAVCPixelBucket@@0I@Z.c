/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x18044DC70
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x180448D4C (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18044BA08 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  unsigned __int8 v10; // cl
  unsigned int v11; // ebx
  unsigned __int8 v12; // r11
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // cl
  unsigned int v15; // r9d
  unsigned __int8 v16; // r10
  unsigned __int8 v17; // cl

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
          v9 = (unsigned __int8)(int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6)) | (((unsigned __int8)(int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6)) | ((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8)) << 8);
          v10 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          if ( BYTE1(v8) > (unsigned __int8)v8 )
            v10 = (int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6));
          v11 = HIWORD(v8);
          if ( BYTE2(v8) <= v10 )
          {
            v12 = v8;
            if ( BYTE1(v8) > (unsigned __int8)v8 )
              v12 = BYTE1(v8);
          }
          else
          {
            v12 = BYTE2(v8);
          }
          v13 = v8;
          if ( BYTE1(v8) < (unsigned __int8)v8 )
            v13 = BYTE1(v8);
          if ( BYTE2(v8) >= v13 )
          {
            LOBYTE(v11) = v8;
            if ( BYTE1(v8) < (unsigned __int8)v8 )
              LOBYTE(v11) = BYTE1(v8);
          }
          v14 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
          if ( BYTE1(v9) > (unsigned __int8)v9 )
            v14 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          v15 = HIWORD(v9);
          if ( BYTE2(v9) <= v14 )
          {
            v16 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
            if ( BYTE1(v9) > (unsigned __int8)v9 )
              v16 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          }
          else
          {
            v16 = (unsigned int)((unsigned __int8)(int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6)) | (((unsigned __int8)(int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6)) | ((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8)) << 8)) >> 16;
          }
          v17 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
          if ( BYTE1(v9) < (unsigned __int8)v9 )
            v17 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          if ( BYTE2(v9) >= v17 )
          {
            LOBYTE(v15) = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
            if ( BYTE1(v9) < (unsigned __int8)v9 )
              LOBYTE(v15) = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          }
          return v12 - (unsigned __int8)v11 > v16 - (unsigned __int8)v15;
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
