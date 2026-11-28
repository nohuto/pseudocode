/*
 * XREFs of WfpIndicateSendControl @ 0x1C0096394
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x1C007BA60 (IndicateDropAudit.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateVetoAudit @ 0x1C0148820 (IndicateVetoAudit.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  unsigned int v17; // esi
  unsigned __int16 v18; // r12
  int v19; // ebx
  int **v20; // rax
  int v21; // ebx
  int v22; // ecx
  __int64 v23; // rax
  int v24; // r14d
  unsigned int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // eax
  __int64 v29; // rax
  int **v30; // rax
  int v31; // eax
  __int64 v32; // r15
  int v33; // eax
  __int64 v34; // rcx
  unsigned __int16 v35; // bx
  int v36; // esi
  __int64 v37; // rax
  __int64 *v39; // rax
  __int64 v40; // rcx
  int v41; // edx
  int **v42; // rax
  int v43; // eax
  int v44; // eax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v46; // rdx
  __int64 v47; // r8
  PVOID v48; // rcx
  int v49; // ebx
  __int64 v50; // rax
  _OWORD *v51; // rax
  __int64 v52; // rdx
  _OWORD *v53; // rcx
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  int v66; // eax
  __int64 v67; // rcx
  PVOID Context; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v69[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v70; // [rsp+3Ch] [rbp-C4h]
  _QWORD *v71; // [rsp+40h] [rbp-C0h]
  __int64 v72; // [rsp+48h] [rbp-B8h]
  __int128 v73; // [rsp+50h] [rbp-B0h] BYREF
  int **v74; // [rsp+60h] [rbp-A0h]
  _QWORD v75[74]; // [rsp+70h] [rbp-90h] BYREF
  int v76; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v77; // [rsp+2C8h] [rbp+1C8h]
  __int64 v78; // [rsp+2D0h] [rbp+1D0h]
  char v79; // [rsp+2DCh] [rbp+1DCh]
  int v80; // [rsp+2E0h] [rbp+1E0h]
  int v81; // [rsp+2E8h] [rbp+1E8h] BYREF
  __int64 v82; // [rsp+2F0h] [rbp+1F0h]
  __int64 v83; // [rsp+2F8h] [rbp+1F8h]
  _OWORD v84[37]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v85[28]; // [rsp+560h] [rbp+460h] BYREF

  *(_QWORD *)&v73 = a13;
  v72 = a12;
  if ( a2 )
  {
    v17 = 2;
    v18 = 32;
    if ( a1 != 2 )
      v18 = 34;
    if ( !(unsigned int)KfdIsLayerEmpty(v18) )
    {
      v77 = 0LL;
      v78 = 0LL;
      v76 = 4097;
      memset(v75, 0, sizeof(v75));
      HIDWORD(v75[5]) = a9;
      v19 = LODWORD(v75[0]) | 0x400;
      v20 = *(int ***)(a3 + 8);
      LODWORD(v75[0]) |= 0xC00u;
      v21 = v19 | 0x8800;
      v74 = v20;
      v22 = **v20;
      v75[14] = *(_QWORD *)a14;
      v23 = *(_QWORD *)(a14 + 48);
      LODWORD(v75[10]) = v22;
      LODWORD(v75[0]) = v21;
      if ( v23 )
      {
        v21 |= 0x4000000u;
        v75[24] = v23;
        LODWORD(v75[0]) = v21;
      }
      if ( *(_DWORD *)(a14 + 8) )
      {
        v21 |= 0x20000u;
        LODWORD(v75[15]) = *(_DWORD *)(a14 + 8);
        LODWORD(v75[0]) = v21;
      }
      if ( *(_QWORD *)(a14 + 16) )
      {
        v21 |= 0x10000u;
        v75[16] = *(_QWORD *)(a14 + 16);
        v43 = *(_DWORD *)(a14 + 24);
        LODWORD(v75[0]) = v21;
        LODWORD(v75[17]) = v43;
      }
      if ( *(_QWORD *)(a14 + 32) )
      {
        v21 |= 0x800000u;
        v75[18] = *(_QWORD *)(a14 + 32);
        v44 = *(_DWORD *)(a14 + 40);
        LODWORD(v75[0]) = v21;
        LODWORD(v75[19]) = v44;
      }
      v70 = 14;
      LODWORD(Context) = a6 != 0;
      if ( a1 == 2 )
      {
        v69[0] = 32;
        v71 = v85;
        memset(v85, 0, sizeof(v85));
        v24 = 0;
        LOBYTE(v85[5]) = *(_BYTE *)(a3 + 24);
        LODWORD(v85[4]) = 1;
        LODWORD(v85[6]) = 4;
        v85[7] = v74 + 2;
        LODWORD(v85[1]) = _byteswap_ulong(***(_DWORD ***)(a3 + 16));
        LODWORD(v85[0]) = 3;
        LODWORD(v85[2]) = 3;
        LODWORD(v85[8]) = 2;
        v25 = *a5;
        LOWORD(v85[9]) = a7;
        LOWORD(v85[11]) = a8;
        LODWORD(v85[13]) = a10;
        LODWORD(v85[15]) = a11;
        LODWORD(v85[10]) = 2;
        LODWORD(v85[12]) = 3;
        LODWORD(v85[14]) = 3;
        LODWORD(v85[3]) = _byteswap_ulong(v25);
        v26 = v74[5][5];
        LODWORD(v85[16]) = 3;
        LODWORD(v85[17]) = v26;
        v27 = v74[5][6];
        v28 = (int)Context;
        Context = 0LL;
        LODWORD(v85[21]) = v28;
        v29 = *(_QWORD *)(a4 + 40);
        LODWORD(v85[18]) = 3;
        LODWORD(v85[19]) = v27;
        LODWORD(v85[20]) = 3;
        if ( *(_DWORD *)(v29 + 20) == 131 )
        {
          if ( v72 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   a4,
                                                   a3,
                                                   0,
                                                   v72,
                                                   (__int64)&Context,
                                                   0LL);
            v48 = Context;
            v49 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v24 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v49 == -1073741802 || v49 == -1073741267 )
              IppResolveNeighbor(v72, 0LL, 1, 0);
            if ( !v24 && *(_DWORD *)(*(_QWORD *)(a4 + 40) + 24LL) == 14 )
              v24 = WfpQueryForSingleProfile(v48, v46, v47);
            v21 = v75[0];
          }
        }
        else
        {
          v24 = *(_DWORD *)(a4 + 48);
        }
        LODWORD(v85[22]) = 3;
        v85[25] = a4 + 72;
        v30 = *(int ***)(a3 + 8);
        LODWORD(v85[23]) = v24;
        LODWORD(v85[24]) = 4;
        v31 = **v30;
        LODWORD(v85[26]) = 3;
      }
      else
      {
        v69[0] = 34;
        v71 = v85;
        memset(v85, 0, sizeof(v85));
        LOBYTE(v85[5]) = *(_BYTE *)(a3 + 24);
        LODWORD(v85[4]) = 1;
        v85[7] = v74 + 2;
        v39 = *(__int64 **)(a3 + 16);
        LODWORD(v85[6]) = 4;
        v40 = *v39;
        LODWORD(v85[0]) = 11;
        LODWORD(v85[2]) = 11;
        v85[3] = a5;
        LOWORD(v85[9]) = a7;
        LOWORD(v85[11]) = a8;
        LODWORD(v85[13]) = a10;
        LODWORD(v85[15]) = a11;
        v85[1] = v40;
        LODWORD(v85[8]) = 2;
        LODWORD(v85[10]) = 2;
        LODWORD(v85[12]) = 3;
        LODWORD(v85[14]) = 3;
        LODWORD(v85[17]) = v74[5][5];
        LODWORD(v85[16]) = 3;
        LODWORD(v85[19]) = v74[5][6];
        LODWORD(v85[18]) = 3;
        LODWORD(v85[20]) = 3;
        LODWORD(v85[21]) = (_DWORD)Context;
        LODWORD(v85[23]) = WfpGetProfileIdFromInterface(a4, v41, a3, v72, 0LL);
        v85[25] = a4 + 72;
        v42 = *(int ***)(a3 + 8);
        LODWORD(v85[24]) = 4;
        v21 = v75[0];
        LODWORD(v85[22]) = 3;
        v31 = **v42;
        LODWORD(v85[26]) = 3;
      }
      LODWORD(v85[27]) = v31;
      if ( *(_DWORD *)(a3 + 24) == 1 )
      {
        HIDWORD(v75[0]) |= 1u;
        LODWORD(v75[0]) = v21 | 0x40;
      }
      v32 = v73;
      v33 = KfdClassify(v18, v69, v75, v73, 0LL, &v76);
      if ( v33 )
      {
        WfpReportSysErrorAsNtStatus(v34, (int)"KfdClassify", v33);
      }
      else
      {
        if ( v76 != 4097 )
          return 1;
        if ( shimDebug )
          __debugbreak();
        if ( (v79 & 1) != 0 )
          return v17;
      }
      *((_QWORD *)&v73 + 1) = v78;
      *(_QWORD *)&v73 = 2LL;
      if ( v18 == 32 )
      {
        v35 = 33;
      }
      else if ( v18 == 34 )
      {
        v35 = 35;
      }
      else
      {
        v50 = WfpReportSysErrorAsNtStatus(v18, (int)"DetermineDiscardLayerId", -1073741811);
        v35 = (unsigned __int16)Context;
        if ( v50 )
          WfpReportError(v50, (int)"DetermineDiscardLayerId");
      }
      v36 = v80;
      memset(v84, 0, sizeof(v84));
      if ( v32 )
        v37 = *(_QWORD *)(v32 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v37 = v75[63];
      IndicateDropAudit(v18, (__int64)v69, (__int64)v75, (__int64)&v73, v37);
      if ( (v36 & 0x10000000) != 0 )
        IndicateVetoAudit(v18, v69, v84, &v73);
      v17 = 0;
      if ( !(unsigned int)KfdIsLayerEmpty(v35) )
      {
        HIDWORD(v75[0]) &= ~1u;
        v51 = v84;
        v52 = 4LL;
        v81 = 4097;
        v82 = 0LL;
        v53 = v75;
        v83 = 0LL;
        do
        {
          v54 = v53[1];
          *v51 = *v53;
          v55 = v53[2];
          v51[1] = v54;
          v56 = v53[3];
          v51[2] = v55;
          v57 = v53[4];
          v51[3] = v56;
          v58 = v53[5];
          v51[4] = v57;
          v59 = v53[6];
          v51[5] = v58;
          v60 = v53[7];
          v53 += 8;
          v51[6] = v59;
          v51 += 8;
          *(v51 - 1) = v60;
          --v52;
        }
        while ( v52 );
        v61 = *v53;
        v62 = v53[1];
        v69[0] = v35;
        *v51 = v61;
        v63 = v53[2];
        v51[1] = v62;
        v64 = v53[3];
        v51[2] = v63;
        v65 = v53[4];
        v51[3] = v64;
        v51[4] = v65;
        LODWORD(v84[0]) = LODWORD(v75[0]) | 1;
        v84[1] = v73;
        v66 = KfdClassify(v35, v69, v84, v32, 0LL, &v81);
        if ( v66 )
          WfpReportSysErrorAsNtStatus(v67, (int)"KfdClassify", v66);
      }
      return v17;
    }
  }
  return 1LL;
}
