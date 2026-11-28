/*
 * XREFs of ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x1804D2194
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x1804D2100 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HashAlgorithms::PatentHash::CS64_Reversible(
        HashAlgorithms::PatentHash *this,
        const unsigned int *pdwData,
        unsigned int dwNumBlocks,
        const unsigned int *pInHash,
        unsigned int *pOutHash)
{
  unsigned int v5; // r10d
  int v7; // ebx
  unsigned int v8; // r11d
  unsigned int v9; // r9d
  int v10; // ebx
  int v11; // r8d
  __int64 v12; // rsi
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // r11d
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // r11d
  unsigned int v22; // edx
  unsigned int v23; // eax
  bool result; // al

  v5 = dwNumBlocks;
  if ( dwNumBlocks < 2 || (dwNumBlocks & 1) != 0 )
    return 0;
  v7 = *pInHash;
  v8 = 0;
  v9 = pInHash[1] | 1;
  v10 = v7 | 1;
  v11 = 0;
  v12 = ((v5 - 2) >> 1) + 1;
  do
  {
    v5 -= 2;
    v13 = v10 * (*pdwData + v11);
    pdwData += 2;
    v14 = 1537146880 * (-1324285952 * v13 - 812076783 * HIWORD(v13))
        - 2029495393 * ((-1324285952 * v13 - 812076783 * HIWORD(v13)) >> 16);
    v15 = 495124480 * (315537773 * HIWORD(v14) - 1184038912 * v14)
        + 629022083 * ((315537773 * HIWORD(v14) - 1184038912 * v14) >> 16);
    v16 = v15 + v8;
    v17 = 385155072 * v9 * (*(pdwData - 1) + v15) - 1569450251 * ((v9 * (*(pdwData - 1) + v15)) >> 16);
    v18 = 730398720 * (-1761673216 * v17 - 746350849 * HIWORD(v17))
        + 2090019721 * ((-1761673216 * v17 - 746350849 * HIWORD(v17)) >> 16);
    v11 = -1620508672 * v18 - 1079730327 * HIWORD(v18);
    v8 = v11 + v16;
    --v12;
  }
  while ( v12 );
  if ( v5 == 1 )
  {
    v19 = -1324285952 * v10 * (v11 + *pdwData) - 812076783 * ((v10 * (v11 + *pdwData)) >> 16);
    v20 = 495124480
        * (315537773 * ((1537146880 * v19 - 2029495393 * HIWORD(v19)) >> 16)
         - 1184038912 * (1537146880 * v19 - 2029495393 * HIWORD(v19)))
        + 629022083
        * ((315537773 * ((1537146880 * v19 - 2029495393 * HIWORD(v19)) >> 16)
          - 1184038912 * (1537146880 * v19 - 2029495393 * HIWORD(v19))) >> 16);
    v21 = v20 + v8;
    v22 = 385155072 * v9 * v20 - 1569450251 * ((v9 * v20) >> 16);
    v23 = (-1761673216 * v22 - 746350849 * HIWORD(v22)) >> 16;
    v11 = -1620508672 * (730398720 * (-1761673216 * v22 - 746350849 * HIWORD(v22)) + 2090019721 * v23)
        - 1079730327 * ((730398720 * (-1761673216 * v22 - 746350849 * HIWORD(v22)) + 2090019721 * v23) >> 16);
    v8 = v11 + v21;
  }
  result = 1;
  *pOutHash = v11;
  pOutHash[1] = v8;
  return result;
}
