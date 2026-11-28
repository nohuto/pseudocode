/*
 * XREFs of ?_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z @ 0x18049806C
 * Callers:
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x180497470 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetAlignedBeginAndEndForPositionAndSize@CFileChunkMapView@@QEBAJ_K0PEA_K1@Z @ 0x1804971A0 (-GetAlignedBeginAndEndForPositionAndSize@CFileChunkMapView@@QEBAJ_K0PEA_K1@Z.c)
 *     ?GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x1804972DC (-GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 *     ?GetPrimaryStreamSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x180497730 (-GetPrimaryStreamSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 *     ?_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z @ 0x180497E1C (-_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z.c)
 */

__int64 __fastcall CFileChunkMap::_GetAlignedReadValues(
        CFileChunkMapView **this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  unsigned __int64 v8; // rbx
  int PrimaryStreamSize; // r8d
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  CFileChunkMapView *v15; // rcx
  unsigned __int64 *v16; // rax
  bool v18; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 *v19; // [rsp+38h] [rbp-48h]
  unsigned __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 *v22; // [rsp+50h] [rbp-30h]
  unsigned __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp-10h] BYREF

  v8 = 0LL;
  v19 = a7;
  v22 = a6;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  PrimaryStreamSize = CFileChunkMapView::GetPrimaryStreamSize(this[17], &v26);
  if ( PrimaryStreamSize >= 0 )
  {
    v13 = 1LL;
    v24 = 0LL;
    v14 = 0LL;
    v23 = 0LL;
    if ( v26 > 0x80000 )
    {
      if ( !a3 || a2 >= v26 )
        goto LABEL_6;
      PrimaryStreamSize = CFileChunkMapView::GetAlignedBeginAndEndForPositionAndSize(this[17], a2, a3, &v24, &v23);
      if ( PrimaryStreamSize < 0 )
        return (unsigned int)PrimaryStreamSize;
      if ( !a4 )
      {
LABEL_5:
        v14 = v23;
        v8 = v24;
LABEL_6:
        v16 = v22;
        *a5 = v8;
        *v16 = v14;
        *v19 = v13;
        return (unsigned int)PrimaryStreamSize;
      }
      v18 = 0;
      PrimaryStreamSize = CFileChunkMap::_CalculateExpandedRange(this, v24, v23, &v20, &v21, &v18);
      if ( PrimaryStreamSize >= 0 )
      {
        PrimaryStreamSize = CFileChunkMapView::GetChunkSize(this[17], &v25);
        if ( PrimaryStreamSize >= 0 )
        {
          if ( v18 || a3 > v25 )
          {
            v8 = v20;
            v14 = v21;
            v13 = 0x100000 / v25;
            if ( (v21 + v25 - v20 - 1) / v25 < 0x100000 / v25 )
              v13 = (v21 + v25 - v20 - 1) / v25;
            goto LABEL_6;
          }
          goto LABEL_5;
        }
      }
    }
    else
    {
      v15 = this[17];
      v23 = v26;
      PrimaryStreamSize = CFileChunkMapView::GetChunkSize(v15, &v25);
      if ( PrimaryStreamSize >= 0 )
      {
        v13 = (v25 + v26 - 1) / v25;
        goto LABEL_5;
      }
    }
  }
  return (unsigned int)PrimaryStreamSize;
}
