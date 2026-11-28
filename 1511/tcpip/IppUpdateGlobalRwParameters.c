/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x1C008FC44
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C008FA1C (IppInitializeProtocolSettings.c)
 *     IppCommitSetAllGlobalParameters @ 0x1C014E448 (IppCommitSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateAllProtocolCompartments @ 0x1C008FE8C (IppUpdateAllProtocolCompartments.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00BAAB0 (IppSetDhcpOperationalStatus.c)
 */

char __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // ecx
  int v7; // edx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  int v12; // eax
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // eax
  int v17; // eax
  int v18; // ebp
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  char v23; // al
  char v24; // al
  char v25; // al
  char v26; // al
  char v27; // al
  int v28; // eax
  char v29; // cl
  char v30; // cl
  char v31; // cl
  char v32; // cl
  int v33; // eax
  int v34; // edx
  unsigned int v35; // edx
  __int64 v36; // rcx
  int v37; // ett
  unsigned __int64 v38; // rcx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx

  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 17376) = *(_DWORD *)a2;
  v6 = *(_DWORD *)(a2 + 4);
  if ( v6 != -1 )
  {
    v35 = 2 * v6;
    if ( (unsigned int)(2 * v6) >> 1 != v6 )
      v35 = -1;
    *(_DWORD *)(a1 + 17384) += *(_DWORD *)(a1 + 17400);
    *(_DWORD *)(a1 + 17396) = v35;
    do
    {
      v36 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v37 = IppRandomValue;
    }
    while ( v37 != _InterlockedCompareExchange(&IppRandomValue, v36, IppRandomValue) );
    v38 = ((unsigned __int64)v35 * v36) >> 32;
    *(_DWORD *)(a1 + 17384) -= v38;
    *(_DWORD *)(a1 + 17400) = v38;
  }
  v7 = *(_DWORD *)(a2 + 8);
  if ( v7 != -1 )
  {
    v39 = 2 * v7;
    if ( (unsigned int)(2 * v7) >> 1 != v7 )
      v39 = -1;
    *(_DWORD *)(a1 + 17380) = v39;
  }
  v8 = *(_DWORD *)(a2 + 12);
  if ( v8 != -1 )
  {
    v40 = 2 * v8;
    if ( (unsigned int)(2 * v8) >> 1 != v8 )
      v40 = -1;
    *(_DWORD *)(a1 + 17384) = v40 - *(_DWORD *)(a1 + 17400);
  }
  v9 = *(_DWORD *)(a2 + 16);
  if ( v9 != -1 )
    *(_DWORD *)(a1 + 17388) = v9;
  v10 = *(_DWORD *)(a2 + 20);
  if ( v10 != -1 )
  {
    v41 = 2 * v10;
    if ( (unsigned int)(2 * v10) >> 1 != v10 )
      v41 = -1;
    *(_DWORD *)(a1 + 17392) = v41;
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
    *(_BYTE *)(a1 + 17448) = *(_BYTE *)(a2 + 24);
  v11 = *(_DWORD *)(a2 + 28);
  if ( v11 != -1 )
  {
    IppNeighborCacheLimit = *(_DWORD *)(a2 + 28);
    if ( v11 > IppNeighborCacheTotalLimit )
      IppNeighborCacheTotalLimit = -1;
  }
  v12 = *(_DWORD *)(a2 + 36);
  if ( v12 != -1 )
    *(_DWORD *)(a1 + 20484) = v12;
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 != -1 )
  {
    v42 = 2 * v13;
    if ( (unsigned int)(2 * v13) >> 1 != v13 )
      v42 = -1;
    *(_DWORD *)(a1 + 17404) = v42;
  }
  v14 = *(_DWORD *)(a2 + 52);
  if ( v14 != -1 )
  {
    v43 = 2 * v14;
    if ( (unsigned int)(2 * v14) >> 1 != v14 )
      v43 = -1;
    *(_DWORD *)(a1 + 17408) = v43;
  }
  v15 = *(_DWORD *)(a2 + 56);
  if ( v15 != -1 )
  {
    v44 = 2 * v15;
    if ( (unsigned int)(2 * v15) >> 1 != v15 )
      v44 = -1;
    *(_DWORD *)(a1 + 17412) = v44;
  }
  v16 = *(_DWORD *)(a2 + 60);
  if ( v16 != -1 )
    *(_DWORD *)(a1 + 17416) = v16;
  v17 = *(_DWORD *)(a2 + 64);
  v18 = -1;
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 17420) = v17;
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
      *(_OWORD *)(a1 + 17428) = *(_OWORD *)(a2 + 68);
    v19 = *(_DWORD *)(a2 + 84);
    if ( v19 != -1 )
      *(_DWORD *)(a1 + 17444) = v19;
  }
  v20 = *(_DWORD *)(a2 + 88);
  if ( v20 != -1 )
    *(_DWORD *)(a1 + 17456) = v20;
  v21 = *(_DWORD *)(a2 + 92);
  if ( v21 != -1 )
    *(_DWORD *)(a1 + 17460) = v21;
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 17464) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 17464) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 17464) = 3;
      break;
  }
  v22 = *(_DWORD *)(a2 + 100);
  if ( v22 != -1 )
    *(_DWORD *)(a1 + 17468) = v22;
  if ( *(_BYTE *)(a2 + 104) != 0xFF )
    *(_DWORD *)(a1 + 17472) = *(_BYTE *)(a2 + 104) == 0;
  v23 = *(_BYTE *)(a2 + 105);
  if ( v23 != -1 )
    *(_BYTE *)(a1 + 17476) = v23;
  v24 = *(_BYTE *)(a2 + 106);
  if ( v24 != -1 )
    *(_BYTE *)(a1 + 17477) = v24;
  v25 = *(_BYTE *)(a2 + 107);
  if ( v25 != -1 )
    *(_BYTE *)(a1 + 17478) = v25;
  v26 = *(_BYTE *)(a2 + 108);
  if ( v26 != -1 )
    *(_BYTE *)(a1 + 17479) = v26;
  if ( *(_BYTE *)(a2 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v27 = *(_BYTE *)(a2 + 110);
  if ( v27 != -1 )
    *(_BYTE *)(a1 + 17481) = v27;
  v28 = *(_DWORD *)(a2 + 32);
  if ( v28 != -1 )
    *(_DWORD *)(a1 + 17452) = v28;
  v29 = *(_BYTE *)(a2 + 111);
  if ( v29 != -1 )
    *(_BYTE *)(a1 + 17482) = v29 != 0;
  v30 = *(_BYTE *)(a2 + 112);
  if ( v30 != -1 )
    *(_BYTE *)(a1 + 17483) = v30 != 0;
  v31 = *(_BYTE *)(a2 + 113);
  if ( v31 != -1 )
    *(_BYTE *)(a1 + 17484) = v31 != 0;
  v32 = *(_BYTE *)(a2 + 115);
  if ( v32 != -1 )
    *(_BYTE *)(a1 + 17485) = v32 != 0;
  LOBYTE(v33) = *(_BYTE *)(a2 + 116);
  if ( (_BYTE)v33 != 0xFF )
    *(_BYTE *)(a1 + 17486) = (_BYTE)v33 != 0;
  if ( *(_DWORD *)(a2 + 120) != -1 )
  {
    v33 = *(unsigned __int16 *)(a2 + 120);
    *(_WORD *)(a1 + 40) = v33;
    *(_DWORD *)(a1 + 68) = v33 - 28;
  }
  v34 = *(_DWORD *)(a2 + 24);
  if ( v34 != -1 )
    goto LABEL_69;
  if ( *(_BYTE *)(a2 + 104) != 0xFF )
  {
LABEL_66:
    v18 = *(_DWORD *)(a1 + 17472);
LABEL_67:
    LOBYTE(v33) = IppUpdateAllProtocolCompartments(a1, v34, v18, a4);
    return v33;
  }
  if ( *(_BYTE *)(a2 + 111) != 0xFF || *(_BYTE *)(a2 + 112) != 0xFF || *(_BYTE *)(a2 + 113) != 0xFF )
  {
LABEL_69:
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
      goto LABEL_67;
    goto LABEL_66;
  }
  return v33;
}
