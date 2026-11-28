/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x1C0069DAC
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C0069A8C (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C013FA60 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleInsertEndpoint @ 0x1C00681A8 (WfpAleInsertEndpoint.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0143C90 (ProcessNDRecvControlIcmp.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        char a14,
        char a15,
        __int64 a16)
{
  __int64 result; // rax
  __int64 v21; // rcx
  __int64 EndpointHandle; // r14
  __int64 v23; // rbx
  int v24; // edi
  unsigned int **v25; // rax
  unsigned int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // r8
  int v30; // eax
  int ProfileIdFromPacketInbound; // eax
  int v32; // edi
  _DWORD **v33; // rax
  char v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  _WORD v38[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+64h] [rbp-9Ch]
  _QWORD *v40; // [rsp+68h] [rbp-98h]
  _QWORD v41[6]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v42[74]; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+300h] [rbp+200h] BYREF
  __int64 v44; // [rsp+308h] [rbp+208h]
  __int64 v45; // [rsp+310h] [rbp+210h]
  char v46; // [rsp+31Ch] [rbp+21Ch]
  _QWORD v47[44]; // [rsp+330h] [rbp+230h] BYREF

  v36 = a1;
  memset(v41, 0, sizeof(v41));
  if ( a10 == 13 && a9 == 3 )
    ProcessNDRecvControlIcmp(a16, 2, a1, a4, a2, a3, (__int64)a5);
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  if ( a16 )
  {
    WfpAleInsertEndpoint(a16);
    v21 = *(_QWORD *)(a16 + 552);
    v37 = *(_QWORD *)(a16 + 544);
    if ( v21 )
      EndpointHandle = WfpAleQueryEndpointHandle(v21);
    else
      EndpointHandle = 0LL;
  }
  else
  {
    EndpointHandle = v41[5];
    v37 = 0LL;
  }
  v43 = 4097;
  v44 = 0LL;
  v45 = 0LL;
  memset(v42, 0, sizeof(v42));
  v23 = *(_QWORD *)(a4 + 8);
  v24 = LODWORD(v42[0]) | 0xC04;
  v42[5] = __PAIR64__(a13, a12);
  LODWORD(v42[0]) |= 0xC04u;
  LODWORD(v42[10]) = **(_DWORD **)v23;
  v40 = v47;
  v38[0] = 28;
  v39 = 22;
  memset(v47, 0, sizeof(v47));
  LOBYTE(v47[1]) = v36;
  LOWORD(v47[11]) = __ROR2__(a2, 8);
  LOWORD(v47[13]) = __ROR2__(a3, 8);
  LOBYTE(v47[9]) = *(_BYTE *)(a4 + 24);
  v47[15] = v23 + 16;
  v25 = *(unsigned int ***)(a4 + 16);
  LODWORD(v47[0]) = 1;
  LODWORD(v47[10]) = 2;
  LODWORD(v47[12]) = 2;
  LODWORD(v47[8]) = 1;
  LODWORD(v47[14]) = 4;
  LODWORD(v47[3]) = _byteswap_ulong(**v25);
  LODWORD(v47[2]) = 3;
  LODWORD(v47[4]) = 3;
  LODWORD(v47[6]) = 3;
  v26 = *a6;
  LODWORD(v47[16]) = 2;
  LODWORD(v47[18]) = 2;
  LODWORD(v47[7]) = _byteswap_ulong(*a5);
  LOWORD(v47[17]) = a9;
  LOWORD(v47[19]) = a10;
  LODWORD(v47[5]) = _byteswap_ulong(v26);
  LODWORD(v47[21]) = *(_DWORD *)(v23 + 8);
  LODWORD(v47[23]) = a8;
  LODWORD(v47[20]) = 3;
  LODWORD(v47[22]) = 3;
  v27 = *(_DWORD *)(*(_QWORD *)(v23 + 40) + 20LL);
  LODWORD(v47[24]) = 3;
  LODWORD(v47[25]) = v27;
  v28 = *(_DWORD *)(*(_QWORD *)(v23 + 40) + 24LL);
  v29 = *(_QWORD *)(a7 + 40);
  v47[29] = a7 + 16;
  LODWORD(v47[31]) = *(_DWORD *)(a7 + 8);
  LODWORD(v47[28]) = 4;
  LODWORD(v47[26]) = 3;
  LODWORD(v47[27]) = v28;
  LODWORD(v47[30]) = 3;
  LODWORD(v47[33]) = *(_DWORD *)(v29 + 20);
  LODWORD(v47[32]) = 3;
  LODWORD(v47[35]) = *(_DWORD *)(v29 + 24);
  v47[41] = a7 + 72;
  LODWORD(v47[40]) = 4;
  LODWORD(v47[34]) = 3;
  LODWORD(v47[36]) = 3;
  v30 = (a14 != 0) | 0x10;
  if ( !a15 )
    v30 = a14 != 0;
  LODWORD(v47[37]) = v30;
  ProfileIdFromPacketInbound = 0;
  if ( *(_DWORD *)(v29 + 20) == 131 )
  {
    if ( !a11 )
      goto LABEL_13;
  }
  else if ( !a11 )
  {
    ProfileIdFromPacketInbound = *(_DWORD *)(a7 + 48);
    goto LABEL_13;
  }
  ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a7, a14 != 0, a11);
  v24 = v42[0];
LABEL_13:
  LODWORD(v47[39]) = ProfileIdFromPacketInbound;
  v32 = v24 | 0x8000;
  v33 = *(_DWORD ***)(a4 + 8);
  LODWORD(v47[38]) = 3;
  LODWORD(v47[43]) = **v33;
  v42[14] = v37;
  LODWORD(v47[42]) = 3;
  LODWORD(v42[0]) = v32;
  if ( EndpointHandle )
  {
    v32 |= 0x4000000u;
    v42[24] = EndpointHandle;
    LODWORD(v42[0]) = v32;
  }
  if ( LODWORD(v41[0]) )
  {
    v32 |= 0x20000u;
    LODWORD(v42[15]) = v41[0];
    LODWORD(v42[0]) = v32;
  }
  if ( v41[1] )
  {
    v32 |= 0x10000u;
    v42[16] = v41[1];
    LODWORD(v42[0]) = v32;
    LODWORD(v42[17]) = v41[2];
  }
  if ( v41[3] )
  {
    v42[18] = v41[3];
    LODWORD(v42[0]) = v32 | 0x800000;
    LODWORD(v42[19]) = v41[4];
  }
  KfdClassify(28LL, v38, v42, a11, 0LL, &v43);
  if ( v43 == 4097 )
  {
    if ( (v46 & 1) == 0 )
      WfpShimIndicateDiscardGeneral(28LL, (int)v38, (int)v42, a11, 0, (__int64)&v43);
    result = 0LL;
  }
  else
  {
    result = 1LL;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return result;
}
