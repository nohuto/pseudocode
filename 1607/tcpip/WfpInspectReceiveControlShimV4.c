/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x1C0029D04
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C0028AD8 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C0139E44 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     ProcessNDRecvControlIcmp @ 0x1C00BD8F4 (ProcessNDRecvControlIcmp.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
  int v19; // r14d
  __int64 v21; // rcx
  __int64 v22; // r14
  unsigned int v23; // r15d
  __int64 v24; // rbx
  unsigned int **v25; // rax
  unsigned int v26; // ecx
  int v27; // ecx
  __int64 v28; // rcx
  int v29; // eax
  int ProfileIdFromInterface; // eax
  int v31; // ecx
  char v33; // [rsp+44h] [rbp-BCh]
  _WORD v35[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v37; // [rsp+60h] [rbp-A0h]
  __int64 EndpointHandle; // [rsp+68h] [rbp-98h]
  _QWORD v39[6]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v40[74]; // [rsp+B0h] [rbp-50h] BYREF
  int v41; // [rsp+300h] [rbp+200h] BYREF
  __int64 v42; // [rsp+308h] [rbp+208h]
  __int64 v43; // [rsp+310h] [rbp+210h]
  char v44; // [rsp+31Ch] [rbp+21Ch]
  _QWORD v45[42]; // [rsp+330h] [rbp+230h] BYREF

  v19 = a4;
  v33 = a1;
  memset(v39, 0, sizeof(v39));
  if ( a9 == 3 && a10 == 13 )
    ProcessNDRecvControlIcmp(a16, 2, a1, v19, a2, a3, (__int64)a5, a14);
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  EndpointHandle = WfpAleQueryEndpointHandle(a16);
  if ( a16 )
  {
    v21 = *(_QWORD *)(a16 + 504);
    if ( v21 )
      v22 = WfpAleQueryEndpointHandle(v21);
    else
      v22 = 0LL;
  }
  else
  {
    v22 = v39[5];
  }
  v42 = 0LL;
  v43 = 0LL;
  v41 = 4097;
  v23 = 0;
  memset(v40, 0, sizeof(v40));
  v40[5] = __PAIR64__(a13, a12);
  LODWORD(v40[0]) |= 0xC04u;
  v24 = *(_QWORD *)(a4 + 8);
  LODWORD(v40[10]) = **(_DWORD **)v24;
  v37 = v45;
  v35[0] = 28;
  v36 = 21;
  memset(v45, 0, sizeof(v45));
  LOBYTE(v45[1]) = v33;
  LOWORD(v45[11]) = __ROR2__(a2, 8);
  LOBYTE(v45[9]) = *(_BYTE *)(a4 + 24);
  v45[15] = v24 + 16;
  v25 = *(unsigned int ***)(a4 + 16);
  LODWORD(v45[0]) = 1;
  LODWORD(v45[10]) = 2;
  LODWORD(v45[12]) = 2;
  LODWORD(v45[8]) = 1;
  LODWORD(v45[14]) = 4;
  LOWORD(v45[13]) = __ROR2__(a3, 8);
  LODWORD(v45[3]) = _byteswap_ulong(**v25);
  LODWORD(v45[2]) = 3;
  LODWORD(v45[4]) = 3;
  LODWORD(v45[6]) = 3;
  v26 = *a6;
  LODWORD(v45[16]) = 2;
  LODWORD(v45[18]) = 2;
  LODWORD(v45[7]) = _byteswap_ulong(*a5);
  LOWORD(v45[17]) = a9;
  LOWORD(v45[19]) = a10;
  LODWORD(v45[5]) = _byteswap_ulong(v26);
  LODWORD(v45[21]) = *(_DWORD *)(v24 + 8);
  LODWORD(v45[23]) = a8;
  LODWORD(v45[20]) = 3;
  LODWORD(v45[22]) = 3;
  LODWORD(v45[25]) = *(_DWORD *)(*(_QWORD *)(v24 + 40) + 20LL);
  LODWORD(v45[24]) = 3;
  v27 = *(_DWORD *)(*(_QWORD *)(v24 + 40) + 24LL);
  v45[29] = a7 + 16;
  LODWORD(v45[31]) = *(_DWORD *)(a7 + 8);
  LODWORD(v45[27]) = v27;
  v28 = *(_QWORD *)(a7 + 40);
  LODWORD(v45[26]) = 3;
  LODWORD(v45[28]) = 4;
  LODWORD(v45[30]) = 3;
  LODWORD(v45[33]) = *(_DWORD *)(v28 + 20);
  LODWORD(v45[32]) = 3;
  LODWORD(v45[35]) = *(_DWORD *)(v28 + 24);
  v45[41] = a7 + 72;
  v29 = a14 != 0;
  LODWORD(v45[34]) = 3;
  LODWORD(v45[40]) = 4;
  if ( a15 )
    v29 |= 0x10u;
  LODWORD(v45[36]) = 3;
  LODWORD(v45[37]) = v29;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(a7, 4LL, 0, 0LL, a11);
  v31 = LODWORD(v40[0]) | 0x8000;
  LODWORD(v45[39]) = ProfileIdFromInterface;
  LODWORD(v45[38]) = 3;
  LODWORD(v40[0]) |= 0x8000u;
  v40[14] = EndpointHandle;
  if ( v22 )
  {
    v31 |= 0x4000000u;
    v40[24] = v22;
    LODWORD(v40[0]) = v31;
  }
  if ( LODWORD(v39[0]) )
  {
    v31 |= 0x20000u;
    LODWORD(v40[15]) = v39[0];
    LODWORD(v40[0]) = v31;
  }
  if ( v39[1] )
  {
    v31 |= 0x10000u;
    v40[16] = v39[1];
    LODWORD(v40[0]) = v31;
    LODWORD(v40[17]) = v39[2];
  }
  if ( v39[3] )
  {
    v40[18] = v39[3];
    LODWORD(v40[0]) = v31 | 0x800000;
    LODWORD(v40[19]) = v39[4];
  }
  KfdClassify(28LL, v35, v40, a11, 0LL, &v41);
  if ( v41 == 4097 )
  {
    if ( (v44 & 1) == 0 )
      WfpShimIndicateDiscardGeneral(28, (unsigned int)v35, (unsigned int)v40, a11, 0, (__int64)&v41);
  }
  else
  {
    v23 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v23;
}
