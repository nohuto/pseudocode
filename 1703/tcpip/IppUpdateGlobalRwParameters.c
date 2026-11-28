/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x1C0098F04
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C0099CF0 (IppInitializeProtocolSettings.c)
 *     IppCommitSetAllGlobalParameters @ 0x1C015B400 (IppCommitSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateAllProtocolCompartments @ 0x1C0099198 (IppUpdateAllProtocolCompartments.c)
 *     IppSetDhcpOperationalStatus @ 0x1C015D16C (IppSetDhcpOperationalStatus.c)
 */

char __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // edx
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  char v12; // al
  char v13; // al
  char v14; // al
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // eax
  int v19; // ebp
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  char v24; // al
  char v25; // al
  char v26; // al
  char v27; // al
  char v28; // al
  char v29; // cl
  char v30; // cl
  char v31; // cl
  char v32; // cl
  char v33; // cl
  char v34; // cl
  int v35; // eax
  int v36; // edx
  unsigned int v37; // edx
  __int64 v38; // rcx
  int v39; // ett
  unsigned __int64 v40; // rcx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx

  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 17680) = *(_DWORD *)a2;
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 != -1 )
  {
    v37 = 2 * v4;
    if ( (unsigned int)(2 * v4) >> 1 != v4 )
      v37 = -1;
    *(_DWORD *)(a1 + 17688) += *(_DWORD *)(a1 + 17704);
    *(_DWORD *)(a1 + 17700) = v37;
    do
    {
      v38 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v39 = IppRandomValue;
    }
    while ( v39 != _InterlockedCompareExchange(&IppRandomValue, v38, IppRandomValue) );
    v40 = ((unsigned __int64)v37 * v38) >> 32;
    *(_DWORD *)(a1 + 17688) -= v40;
    *(_DWORD *)(a1 + 17704) = v40;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 != -1 )
  {
    v41 = 2 * v5;
    if ( (unsigned int)(2 * v5) >> 1 != v5 )
      v41 = -1;
    *(_DWORD *)(a1 + 17684) = v41;
  }
  v6 = *(_DWORD *)(a2 + 12);
  if ( v6 != -1 )
  {
    v42 = 2 * v6;
    if ( (unsigned int)(2 * v6) >> 1 != v6 )
      v42 = -1;
    *(_DWORD *)(a1 + 17688) = v42 - *(_DWORD *)(a1 + 17704);
  }
  v7 = *(_DWORD *)(a2 + 16);
  if ( v7 != -1 )
    *(_DWORD *)(a1 + 17692) = v7;
  v8 = *(_DWORD *)(a2 + 20);
  if ( v8 != -1 )
  {
    v43 = 2 * v8;
    if ( (unsigned int)(2 * v8) >> 1 != v8 )
      v43 = -1;
    *(_DWORD *)(a1 + 17696) = v43;
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
    *(_BYTE *)(a1 + 17576) = *(_BYTE *)(a2 + 24);
  v9 = *(_DWORD *)(a2 + 28);
  if ( v9 != -1 )
    *(_DWORD *)(a1 + 17580) = v9;
  v10 = *(_DWORD *)(a2 + 32);
  if ( v10 != -1 )
    *(_DWORD *)(a1 + 17584) = v10;
  v11 = *(_DWORD *)(a2 + 36);
  if ( v11 != -1 )
    *(_DWORD *)(a1 + 20524) = v11;
  v12 = *(_BYTE *)(a2 + 124);
  if ( v12 != -1 )
    *(_BYTE *)(a1 + 17636) = v12;
  v13 = *(_BYTE *)(a2 + 125);
  if ( v13 != -1 )
    *(_BYTE *)(a1 + 17637) = v13;
  v14 = *(_BYTE *)(a2 + 126);
  if ( v14 != -1 )
    *(_BYTE *)(a1 + 17638) = v14;
  if ( *(_DWORD *)(a2 + 60) != -1 )
    *(_BYTE *)(a1 + 17639) = *(_BYTE *)(a2 + 60);
  v15 = *(_DWORD *)(a2 + 48);
  if ( v15 != -1 )
  {
    v44 = 2 * v15;
    if ( (unsigned int)(2 * v15) >> 1 != v15 )
      v44 = -1;
    *(_DWORD *)(a1 + 17640) = v44;
  }
  v16 = *(_DWORD *)(a2 + 52);
  if ( v16 != -1 )
  {
    v45 = 2 * v16;
    if ( (unsigned int)(2 * v16) >> 1 != v16 )
      v45 = -1;
    *(_DWORD *)(a1 + 17644) = v45;
  }
  v17 = *(_DWORD *)(a2 + 56);
  if ( v17 != -1 )
  {
    v46 = 2 * v17;
    if ( (unsigned int)(2 * v17) >> 1 != v17 )
      v46 = -1;
    *(_DWORD *)(a1 + 17648) = v46;
  }
  v18 = *(_DWORD *)(a2 + 64);
  v19 = -1;
  if ( v18 != -1 )
    *(_DWORD *)(a1 + 17652) = v18;
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
      *(_OWORD *)(a1 + 17660) = *(_OWORD *)(a2 + 68);
    v20 = *(_DWORD *)(a2 + 84);
    if ( v20 != -1 )
      *(_DWORD *)(a1 + 17676) = v20;
  }
  v21 = *(_DWORD *)(a2 + 88);
  if ( v21 != -1 )
    *(_DWORD *)(a1 + 17596) = v21;
  v22 = *(_DWORD *)(a2 + 92);
  if ( v22 != -1 )
    *(_DWORD *)(a1 + 17600) = v22;
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 17604) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 17604) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 17604) = 3;
      break;
  }
  v23 = *(_DWORD *)(a2 + 100);
  if ( v23 != -1 )
    *(_DWORD *)(a1 + 17608) = v23;
  if ( *(_BYTE *)(a2 + 104) != 0xFF )
    *(_DWORD *)(a1 + 17612) = *(_BYTE *)(a2 + 104) == 0;
  v24 = *(_BYTE *)(a2 + 105);
  if ( v24 != -1 )
    *(_BYTE *)(a1 + 17616) = v24;
  v25 = *(_BYTE *)(a2 + 106);
  if ( v25 != -1 )
    *(_BYTE *)(a1 + 17617) = v25;
  v26 = *(_BYTE *)(a2 + 107);
  if ( v26 != -1 )
    *(_BYTE *)(a1 + 17618) = v26;
  v27 = *(_BYTE *)(a2 + 108);
  if ( v27 != -1 )
    *(_BYTE *)(a1 + 17619) = v27;
  if ( *(_BYTE *)(a2 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v28 = *(_BYTE *)(a2 + 110);
  if ( v28 != -1 )
    *(_BYTE *)(a1 + 17621) = v28;
  v29 = *(_BYTE *)(a2 + 111);
  if ( v29 != -1 )
    *(_BYTE *)(a1 + 17622) = v29 != 0;
  v30 = *(_BYTE *)(a2 + 112);
  if ( v30 != -1 )
    *(_BYTE *)(a1 + 17623) = v30 != 0;
  v31 = *(_BYTE *)(a2 + 113);
  if ( v31 != -1 )
    *(_BYTE *)(a1 + 17624) = v31 != 0;
  v32 = *(_BYTE *)(a2 + 115);
  if ( v32 != -1 )
    *(_BYTE *)(a1 + 17625) = v32 != 0;
  v33 = *(_BYTE *)(a2 + 127);
  if ( v33 != -1 )
    *(_BYTE *)(a1 + 17626) = v33 != 0;
  v34 = *(_BYTE *)(a2 + 116);
  if ( v34 != -1 )
    *(_BYTE *)(a1 + 17627) = v34 != 0;
  LOBYTE(v35) = *(_BYTE *)(a2 + 128);
  if ( (_BYTE)v35 != 0xFF )
    *(_BYTE *)(a1 + 17628) = (_BYTE)v35 != 0;
  if ( *(_DWORD *)(a2 + 120) != -1 )
  {
    v35 = *(unsigned __int16 *)(a2 + 120);
    *(_WORD *)(a1 + 17588) = v35;
    *(_DWORD *)(a1 + 17592) = v35 - 28;
  }
  v36 = *(_DWORD *)(a2 + 24);
  if ( v36 != -1 || *(_DWORD *)(a2 + 28) != -1 || *(_DWORD *)(a2 + 32) != -1 )
    goto LABEL_82;
  if ( *(_BYTE *)(a2 + 104) != 0xFF )
  {
LABEL_79:
    v19 = *(_DWORD *)(a1 + 17612);
LABEL_80:
    LOBYTE(v35) = IppUpdateAllProtocolCompartments(a1, v36, *(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 32), v19);
    return v35;
  }
  if ( *(_BYTE *)(a2 + 111) != 0xFF || *(_BYTE *)(a2 + 112) != 0xFF || *(_BYTE *)(a2 + 113) != 0xFF )
  {
LABEL_82:
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
      goto LABEL_80;
    goto LABEL_79;
  }
  return v35;
}
