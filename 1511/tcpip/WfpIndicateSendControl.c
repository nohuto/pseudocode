/*
 * XREFs of WfpIndicateSendControl @ 0x1C0052B94
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     ShimIndicateDiscard @ 0x1C0053058 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C0053160 (DetermineDiscardLayerId.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpIndicateSendControl(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned __int16 v16; // si
  unsigned int v18; // r15d
  int **v19; // rax
  int v20; // ebx
  int v21; // ecx
  __int64 v22; // rax
  _QWORD *v23; // r8
  char v24; // al
  unsigned int **v25; // rax
  unsigned int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rax
  int v30; // r14d
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  int v36; // edx
  int ProfileIdFromInterface; // eax
  int v38; // eax
  int v39; // eax
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  unsigned __int16 v41; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v44[2]; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+6Ch] [rbp-94h]
  _QWORD *v46; // [rsp+70h] [rbp-90h]
  _QWORD v47[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v48[74]; // [rsp+90h] [rbp-70h] BYREF
  int v49; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v50; // [rsp+2E8h] [rbp+1E8h]
  __int64 v51; // [rsp+2F0h] [rbp+1F0h]
  char v52; // [rsp+2FCh] [rbp+1FCh]
  int v53; // [rsp+300h] [rbp+200h]
  _QWORD v54[26]; // [rsp+310h] [rbp+210h] BYREF

  v43 = a12;
  v47[0] = a13;
  if ( !a2 )
    return 1LL;
  v16 = a1 == 2 ? 32 : 34;
  if ( (unsigned int)KfdIsLayerEmpty(v16) )
    return 1LL;
  v18 = 0;
  v49 = 4097;
  v50 = 0LL;
  v51 = 0LL;
  memset(v48, 0, sizeof(v48));
  HIDWORD(v48[5]) = a9;
  v19 = *(int ***)(a3 + 8);
  LODWORD(v48[0]) |= 0xC00u;
  v20 = LODWORD(v48[0]) | 0x8000;
  Context = v19;
  v21 = **v19;
  v48[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v48[10]) = v21;
  LODWORD(v48[0]) |= 0x8000u;
  if ( v22 )
  {
    v20 |= 0x4000000u;
    v48[24] = v22;
    LODWORD(v48[0]) = v20;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v20 |= 0x20000u;
    LODWORD(v48[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v48[0]) = v20;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v20 |= 0x10000u;
    v48[16] = *(_QWORD *)(a14 + 16);
    v38 = *(_DWORD *)(a14 + 24);
    LODWORD(v48[0]) = v20;
    LODWORD(v48[17]) = v38;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v20 |= 0x800000u;
    v48[18] = *(_QWORD *)(a14 + 32);
    v39 = *(_DWORD *)(a14 + 40);
    LODWORD(v48[0]) = v20;
    LODWORD(v48[19]) = v39;
  }
  v45 = 13;
  if ( v16 == 32 )
  {
    v44[0] = 32;
    v46 = v54;
    memset(v54, 0, sizeof(v54));
    v23 = Context;
    v24 = *(_BYTE *)(a3 + 24);
    Context = 0LL;
    LOBYTE(v54[5]) = v24;
    LODWORD(v54[4]) = 1;
    v54[7] = v23 + 2;
    v25 = *(unsigned int ***)(a3 + 16);
    LODWORD(v54[6]) = 4;
    LODWORD(v54[1]) = _byteswap_ulong(**v25);
    LODWORD(v54[0]) = 3;
    LODWORD(v54[2]) = 3;
    LODWORD(v54[12]) = 3;
    v26 = *a5;
    LOWORD(v54[9]) = a7;
    LOWORD(v54[11]) = a8;
    LODWORD(v54[13]) = a10;
    LODWORD(v54[15]) = a11;
    LODWORD(v54[14]) = 3;
    LODWORD(v54[3]) = _byteswap_ulong(v26);
    LODWORD(v54[8]) = 2;
    LODWORD(v54[10]) = 2;
    v27 = *(_DWORD *)(v23[5] + 20LL);
    LODWORD(v54[16]) = 3;
    LODWORD(v54[17]) = v27;
    v28 = *(_DWORD *)(v23[5] + 24LL);
    v29 = *(_QWORD *)(a4 + 40);
    LODWORD(v54[21]) = a6 != 0;
    v30 = 0;
    LODWORD(v54[18]) = 3;
    LODWORD(v54[19]) = v28;
    LODWORD(v54[20]) = 3;
    if ( *(_DWORD *)(v29 + 20) == 131 )
    {
      if ( v43 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a4,
                                               a3,
                                               0,
                                               v43,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v30 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          IppResolveNeighbor(v43, 0LL, 1);
        if ( !v30 && *(_DWORD *)(*(_QWORD *)(a4 + 40) + 24LL) == 14 )
          v30 = WfpQueryForSingleProfile();
        v20 = v48[0];
      }
    }
    else
    {
      v30 = *(_DWORD *)(a4 + 48);
    }
    LODWORD(v54[23]) = v30;
    LODWORD(v54[22]) = 3;
  }
  else
  {
    v44[0] = 34;
    v46 = v54;
    memset(v54, 0, sizeof(v54));
    LOBYTE(v54[5]) = *(_BYTE *)(a3 + 24);
    LODWORD(v54[4]) = 1;
    v54[7] = (char *)Context + 16;
    v34 = *(__int64 **)(a3 + 16);
    LODWORD(v54[6]) = 4;
    v35 = *v34;
    LODWORD(v54[0]) = 11;
    LODWORD(v54[2]) = 11;
    v54[3] = a5;
    LOWORD(v54[9]) = a7;
    v54[1] = v35;
    LOWORD(v54[11]) = a8;
    LODWORD(v54[13]) = a10;
    LODWORD(v54[8]) = 2;
    LODWORD(v54[10]) = 2;
    LODWORD(v54[15]) = a11;
    LODWORD(v54[12]) = 3;
    LODWORD(v54[14]) = 3;
    LODWORD(v54[17]) = *(_DWORD *)(*((_QWORD *)Context + 5) + 20LL);
    LODWORD(v54[16]) = 3;
    LODWORD(v35) = *(_DWORD *)(*((_QWORD *)Context + 5) + 24LL);
    LODWORD(v54[21]) = a6 != 0;
    LODWORD(v54[19]) = v35;
    LODWORD(v54[18]) = 3;
    LODWORD(v54[20]) = 3;
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(a4, v36, a3, v43, 0LL);
    LODWORD(v54[22]) = 3;
    v20 = v48[0];
    LODWORD(v54[23]) = ProfileIdFromInterface;
  }
  LODWORD(v54[24]) = 4;
  v54[25] = a4 + 72;
  if ( *(_DWORD *)(a3 + 24) == 1 )
  {
    HIDWORD(v48[0]) |= 1u;
    LODWORD(v48[0]) = v20 | 0x40;
  }
  v31 = v47[0];
  v32 = KfdClassify(v16, v44, v48, v47[0], 0LL, &v49);
  if ( v32 )
  {
    WfpReportSysErrorAsNtStatus(v33, (int)"KfdClassify", v32);
  }
  else
  {
    if ( v49 != 4097 )
      return 1;
    if ( shimDebug )
      __debugbreak();
    if ( (v52 & 1) != 0 )
      return 2;
    v18 = 0;
  }
  v47[1] = v51;
  v47[0] = 2LL;
  DetermineDiscardLayerId(v16, &v41);
  ShimIndicateDiscard(v16, v41, (unsigned int)v44, (unsigned int)v48, v31, (__int64)v47, v53, (__int64)&v43, 0LL, 0LL);
  return v18;
}
