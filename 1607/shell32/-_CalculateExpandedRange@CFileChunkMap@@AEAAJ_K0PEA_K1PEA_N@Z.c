/*
 * XREFs of ?_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z @ 0x1804A0E1C
 * Callers:
 *     ?_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z @ 0x1804A106C (-_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z @ 0x1804A0214 (-GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z.c)
 *     ?GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x1804A026C (-GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 *     ?GetPrimaryStreamSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x1804A06C0 (-GetPrimaryStreamSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CFileChunkMap::_CalculateExpandedRange(
        CFileChunkMapView **this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        bool *a6)
{
  int PrimaryStreamSize; // r9d
  char v11; // r14
  unsigned __int64 v12; // r8
  __int64 v13; // rbx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rcx
  unsigned __int64 i; // rbx
  bool v17; // al
  int ChunkCachedAt; // eax
  bool v20; // [rsp+30h] [rbp-28h] BYREF
  bool v21[7]; // [rsp+31h] [rbp-27h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-18h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  PrimaryStreamSize = CFileChunkMapView::GetPrimaryStreamSize(this[17], &v23);
  if ( PrimaryStreamSize < 0 )
    return (unsigned int)PrimaryStreamSize;
  PrimaryStreamSize = CFileChunkMapView::GetChunkSize(this[17], &v22);
  if ( PrimaryStreamSize < 0 )
    return (unsigned int)PrimaryStreamSize;
  v11 = 0;
  if ( !a2 )
    goto LABEL_14;
  PrimaryStreamSize = CFileChunkMapView::GetChunkCachedAt(this[17], a2, &v20);
  if ( PrimaryStreamSize < 0 )
    goto LABEL_29;
  if ( v20 )
  {
LABEL_14:
    v12 = v22;
  }
  else
  {
    v12 = v22;
    v13 = a2;
    v14 = v22 * ((a3 + v22 - 1) / v22);
    while ( v13 && v13 + 0x100000 > v14 )
    {
      PrimaryStreamSize = CFileChunkMapView::GetChunkCachedAt(this[17], v13 - v12, &v20);
      if ( PrimaryStreamSize < 0 )
        goto LABEL_29;
      v12 = v22;
      if ( v20 )
        break;
      v11 = 1;
      v13 -= v22;
    }
    if ( v11 )
    {
      a2 = v13;
      v11 = 0;
    }
  }
  v15 = v23;
  if ( a3 == v23 )
    goto LABEL_30;
  PrimaryStreamSize = CFileChunkMapView::GetChunkCachedAt(this[17], v12 * ((a3 - 1) / v12), &v20);
  if ( PrimaryStreamSize >= 0 && !v20 )
  {
    v12 = v22;
    for ( i = a3; ; i += v22 )
    {
      v15 = v23;
      if ( i >= v23 || i >= a2 + 0x100000 )
        break;
      PrimaryStreamSize = CFileChunkMapView::GetChunkCachedAt(this[17], i, &v20);
      if ( PrimaryStreamSize < 0 )
        goto LABEL_29;
      v12 = v22;
      if ( v20 )
      {
        v15 = v23;
        break;
      }
      v11 = 1;
    }
    if ( v11 )
    {
      a3 = v15;
      if ( i < v15 )
        a3 = i;
    }
    goto LABEL_30;
  }
LABEL_29:
  v15 = v23;
  v12 = v22;
LABEL_30:
  v17 = 0;
  v21[0] = 0;
  if ( PrimaryStreamSize >= 0 )
  {
    if ( a2 )
    {
      ChunkCachedAt = CFileChunkMapView::GetChunkCachedAt(this[17], a2 - v12, v21);
      v15 = v23;
      PrimaryStreamSize = ChunkCachedAt;
      v17 = v21[0];
    }
    if ( PrimaryStreamSize >= 0 )
    {
      if ( !v17 && a3 != v15 )
      {
        PrimaryStreamSize = CFileChunkMapView::GetChunkCachedAt(this[17], a3, v21);
        v17 = v21[0];
      }
      if ( PrimaryStreamSize >= 0 )
      {
        *a4 = a2;
        *a5 = a3;
        *a6 = v17;
      }
    }
  }
  return (unsigned int)PrimaryStreamSize;
}
