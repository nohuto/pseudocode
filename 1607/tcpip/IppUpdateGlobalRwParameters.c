/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x1C00999A4
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C009C9D8 (IppInitializeProtocolSettings.c)
 *     IppCommitSetAllGlobalParameters @ 0x1C0158348 (IppCommitSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateAllProtocolCompartments @ 0x1C0099D44 (IppUpdateAllProtocolCompartments.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00C2950 (IppSetDhcpOperationalStatus.c)
 */

char __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // edx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  int v9; // edx
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // eax
  int v26; // eax
  int v27; // ebp
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  char v32; // al
  char v33; // al
  char v34; // al
  char v35; // al
  char v36; // al
  char v37; // cl
  char v38; // cl
  char v39; // cl
  char v40; // cl
  char v41; // cl
  int v42; // eax
  int v43; // edx

  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 17660) = *(_DWORD *)a2;
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 != -1 )
  {
    v5 = 2 * v4;
    if ( (unsigned int)(2 * v4) >> 1 != v4 )
      v5 = -1;
    *(_DWORD *)(a1 + 17668) += *(_DWORD *)(a1 + 17684);
    *(_DWORD *)(a1 + 17680) = v5;
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = ((unsigned __int64)v5 * v6) >> 32;
    *(_DWORD *)(a1 + 17668) -= v8;
    *(_DWORD *)(a1 + 17684) = v8;
  }
  v9 = *(_DWORD *)(a2 + 8);
  if ( v9 != -1 )
  {
    v10 = 2 * v9;
    if ( (unsigned int)(2 * v9) >> 1 != v9 )
      v10 = -1;
    *(_DWORD *)(a1 + 17664) = v10;
  }
  v11 = *(_DWORD *)(a2 + 12);
  if ( v11 != -1 )
  {
    v12 = 2 * v11;
    if ( (unsigned int)(2 * v11) >> 1 != v11 )
      v12 = -1;
    *(_DWORD *)(a1 + 17668) = v12 - *(_DWORD *)(a1 + 17684);
  }
  v13 = *(_DWORD *)(a2 + 16);
  if ( v13 != -1 )
    *(_DWORD *)(a1 + 17672) = v13;
  v14 = *(_DWORD *)(a2 + 20);
  if ( v14 != -1 )
  {
    v15 = 2 * v14;
    if ( (unsigned int)(2 * v14) >> 1 != v14 )
      v15 = -1;
    *(_DWORD *)(a1 + 17676) = v15;
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
    *(_BYTE *)(a1 + 17560) = *(_BYTE *)(a2 + 24);
  v16 = *(_DWORD *)(a2 + 28);
  if ( v16 != -1 )
    *(_DWORD *)(a1 + 17564) = v16;
  v17 = *(_DWORD *)(a2 + 32);
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 17568) = v17;
  v18 = *(_DWORD *)(a2 + 36);
  if ( v18 != -1 )
    *(_DWORD *)(a1 + 20500) = v18;
  v19 = *(_DWORD *)(a2 + 48);
  if ( v19 != -1 )
  {
    v20 = 2 * v19;
    if ( (unsigned int)(2 * v19) >> 1 != v19 )
      v20 = -1;
    *(_DWORD *)(a1 + 17616) = v20;
  }
  v21 = *(_DWORD *)(a2 + 52);
  if ( v21 != -1 )
  {
    v22 = 2 * v21;
    if ( (unsigned int)(2 * v21) >> 1 != v21 )
      v22 = -1;
    *(_DWORD *)(a1 + 17620) = v22;
  }
  v23 = *(_DWORD *)(a2 + 56);
  if ( v23 != -1 )
  {
    v24 = 2 * v23;
    if ( (unsigned int)(2 * v23) >> 1 != v23 )
      v24 = -1;
    *(_DWORD *)(a1 + 17624) = v24;
  }
  v25 = *(_DWORD *)(a2 + 60);
  if ( v25 != -1 )
    *(_DWORD *)(a1 + 17628) = v25;
  v26 = *(_DWORD *)(a2 + 64);
  v27 = -1;
  if ( v26 != -1 )
    *(_DWORD *)(a1 + 17632) = v26;
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
      *(_OWORD *)(a1 + 17640) = *(_OWORD *)(a2 + 68);
    v28 = *(_DWORD *)(a2 + 84);
    if ( v28 != -1 )
      *(_DWORD *)(a1 + 17656) = v28;
  }
  v29 = *(_DWORD *)(a2 + 88);
  if ( v29 != -1 )
    *(_DWORD *)(a1 + 17580) = v29;
  v30 = *(_DWORD *)(a2 + 92);
  if ( v30 != -1 )
    *(_DWORD *)(a1 + 17584) = v30;
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 17588) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 17588) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 17588) = 3;
      break;
  }
  v31 = *(_DWORD *)(a2 + 100);
  if ( v31 != -1 )
    *(_DWORD *)(a1 + 17592) = v31;
  if ( *(_BYTE *)(a2 + 104) != 0xFF )
    *(_DWORD *)(a1 + 17596) = *(_BYTE *)(a2 + 104) == 0;
  v32 = *(_BYTE *)(a2 + 105);
  if ( v32 != -1 )
    *(_BYTE *)(a1 + 17600) = v32;
  v33 = *(_BYTE *)(a2 + 106);
  if ( v33 != -1 )
    *(_BYTE *)(a1 + 17601) = v33;
  v34 = *(_BYTE *)(a2 + 107);
  if ( v34 != -1 )
    *(_BYTE *)(a1 + 17602) = v34;
  v35 = *(_BYTE *)(a2 + 108);
  if ( v35 != -1 )
    *(_BYTE *)(a1 + 17603) = v35;
  if ( *(_BYTE *)(a2 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v36 = *(_BYTE *)(a2 + 110);
  if ( v36 != -1 )
    *(_BYTE *)(a1 + 17605) = v36;
  v37 = *(_BYTE *)(a2 + 111);
  if ( v37 != -1 )
    *(_BYTE *)(a1 + 17606) = v37 != 0;
  v38 = *(_BYTE *)(a2 + 112);
  if ( v38 != -1 )
    *(_BYTE *)(a1 + 17607) = v38 != 0;
  v39 = *(_BYTE *)(a2 + 113);
  if ( v39 != -1 )
    *(_BYTE *)(a1 + 17608) = v39 != 0;
  v40 = *(_BYTE *)(a2 + 115);
  if ( v40 != -1 )
    *(_BYTE *)(a1 + 17609) = v40 != 0;
  v41 = *(_BYTE *)(a2 + 127);
  if ( v41 != -1 )
    *(_BYTE *)(a1 + 17610) = v41 != 0;
  LOBYTE(v42) = *(_BYTE *)(a2 + 116);
  if ( (_BYTE)v42 != 0xFF )
    *(_BYTE *)(a1 + 17611) = (_BYTE)v42 != 0;
  if ( *(_DWORD *)(a2 + 120) != -1 )
  {
    v42 = *(unsigned __int16 *)(a2 + 120);
    *(_WORD *)(a1 + 17572) = v42;
    *(_DWORD *)(a1 + 17576) = v42 - 28;
  }
  v43 = *(_DWORD *)(a2 + 24);
  if ( v43 != -1 || *(_DWORD *)(a2 + 28) != -1 || *(_DWORD *)(a2 + 32) != -1 )
    goto LABEL_99;
  if ( *(_BYTE *)(a2 + 104) != 0xFF )
    goto LABEL_100;
  if ( *(_BYTE *)(a2 + 111) != 0xFF || *(_BYTE *)(a2 + 112) != 0xFF || *(_BYTE *)(a2 + 113) != 0xFF )
  {
LABEL_99:
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
    {
LABEL_101:
      LOBYTE(v42) = IppUpdateAllProtocolCompartments(a1, v43, *(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 32), v27);
      return v42;
    }
LABEL_100:
    v27 = *(_DWORD *)(a1 + 17596);
    goto LABEL_101;
  }
  return v42;
}
