/*
 * XREFs of WfpIndicateSendControl @ 0x1C00599A0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0059870 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
  unsigned __int16 v15; // di
  unsigned int v17; // esi
  int **v18; // r12
  int v19; // edx
  int *v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  unsigned int **v23; // rax
  int v24; // ecx
  _DWORD **v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  _WORD v32[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+34h] [rbp-CCh]
  _QWORD *v34; // [rsp+38h] [rbp-C8h]
  int **v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  _QWORD v38[74]; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v40; // [rsp+2B8h] [rbp+1B8h]
  __int64 v41; // [rsp+2C0h] [rbp+1C0h]
  char v42; // [rsp+2CCh] [rbp+1CCh]
  _QWORD v43[28]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v36 = a12;
  v37 = a4;
  if ( !a2 )
    return 1LL;
  v15 = a1 == 2 ? 32 : 34;
  if ( (unsigned int)KfdIsLayerEmpty(v15) )
    return 1LL;
  v17 = 0;
  v39 = 4097;
  v40 = 0LL;
  v41 = 0LL;
  memset(v38, 0, sizeof(v38));
  v18 = *(int ***)(a3 + 8);
  LODWORD(v38[0]) |= 0xC00u;
  v19 = LODWORD(v38[0]) | 0x8000;
  HIDWORD(v38[5]) = a9;
  v20 = *v18;
  v35 = v18;
  v21 = *v20;
  v38[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v38[10]) = v21;
  LODWORD(v38[0]) |= 0x8000u;
  if ( v22 )
  {
    v19 |= 0x4000000u;
    v38[24] = v22;
    LODWORD(v38[0]) = v19;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v19 |= 0x20000u;
    LODWORD(v38[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v38[0]) = v19;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v19 |= 0x10000u;
    v38[16] = *(_QWORD *)(a14 + 16);
    v30 = *(_DWORD *)(a14 + 24);
    LODWORD(v38[0]) = v19;
    LODWORD(v38[17]) = v30;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v38[18] = *(_QWORD *)(a14 + 32);
    v31 = *(_DWORD *)(a14 + 40);
    LODWORD(v38[0]) = v19 | 0x800000;
    LODWORD(v38[19]) = v31;
  }
  v33 = 14;
  if ( v15 == 32 )
  {
    v32[0] = 32;
    v34 = v43;
    memset(v43, 0, sizeof(v43));
    LOBYTE(v43[5]) = *(_BYTE *)(a3 + 24);
    v43[7] = v18 + 2;
    v23 = *(unsigned int ***)(a3 + 16);
    LODWORD(v43[4]) = 1;
    LODWORD(v43[6]) = 4;
    LODWORD(v43[1]) = _byteswap_ulong(**v23);
    LODWORD(v43[0]) = 3;
    LODWORD(v43[2]) = 3;
    LODWORD(v43[3]) = _byteswap_ulong(*a5);
  }
  else
  {
    v32[0] = 34;
    v34 = v43;
    memset(v43, 0, sizeof(v43));
    LOBYTE(v43[5]) = *(_BYTE *)(a3 + 24);
    v43[7] = v18 + 2;
    v28 = *(__int64 **)(a3 + 16);
    LODWORD(v43[4]) = 1;
    LODWORD(v43[6]) = 4;
    v29 = *v28;
    LODWORD(v43[0]) = 11;
    LODWORD(v43[2]) = 11;
    v43[3] = a5;
    v43[1] = v29;
  }
  LOWORD(v43[9]) = a7;
  LOWORD(v43[11]) = a8;
  LODWORD(v43[13]) = a10;
  LODWORD(v43[10]) = 2;
  LODWORD(v43[8]) = 2;
  LODWORD(v43[15]) = a11;
  LODWORD(v43[12]) = 3;
  LODWORD(v43[14]) = 3;
  LODWORD(v43[17]) = v35[5][5];
  LODWORD(v43[16]) = 3;
  v24 = v35[5][6];
  LODWORD(v43[21]) = a6 != 0;
  LODWORD(v43[19]) = v24;
  LODWORD(v43[18]) = 3;
  LODWORD(v43[20]) = 3;
  LODWORD(v43[23]) = WfpGetProfileIdFromInterface(v37, (__int64)v35, a3, v36, 0LL);
  v43[25] = v37 + 72;
  v25 = *(_DWORD ***)(a3 + 8);
  LODWORD(v43[22]) = 3;
  LODWORD(v43[24]) = 4;
  LODWORD(v43[27]) = **v25;
  LODWORD(v43[26]) = 3;
  if ( *(_DWORD *)(a3 + 24) == 1 )
    v38[0] |= 0x100000040uLL;
  v26 = KfdClassify(v15, v32, v38, a13, 0LL, &v39);
  if ( v26 )
  {
    WfpReportSysErrorAsNtStatus(v27, (int)"KfdClassify", v26);
  }
  else
  {
    if ( v39 != 4097 )
      return 1;
    if ( shimDebug )
      __debugbreak();
    if ( (v42 & 1) != 0 )
      return 2;
  }
  WfpShimIndicateDiscardGeneral(v15, (unsigned int)v32, (unsigned int)v38, a13, 0, (__int64)&v39);
  return v17;
}
