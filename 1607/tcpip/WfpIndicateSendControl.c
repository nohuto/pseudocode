/*
 * XREFs of WfpIndicateSendControl @ 0x1C002AD2C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
  __int64 *v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rcx
  unsigned int **v28; // rax
  int v29; // eax
  int v30; // eax
  _WORD v31[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+34h] [rbp-CCh]
  _QWORD *v33; // [rsp+38h] [rbp-C8h]
  int **v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+48h] [rbp-B8h]
  __int64 v36; // [rsp+50h] [rbp-B0h]
  _QWORD v37[74]; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v39; // [rsp+2B8h] [rbp+1B8h]
  __int64 v40; // [rsp+2C0h] [rbp+1C0h]
  char v41; // [rsp+2CCh] [rbp+1CCh]
  _QWORD v42[26]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v35 = a12;
  v36 = a4;
  if ( !a2 )
    return 1LL;
  v15 = a1 == 2 ? 32 : 34;
  if ( (unsigned int)KfdIsLayerEmpty(v15) )
    return 1LL;
  v17 = 0;
  v38 = 4097;
  v39 = 0LL;
  v40 = 0LL;
  memset(v37, 0, sizeof(v37));
  v18 = *(int ***)(a3 + 8);
  LODWORD(v37[0]) |= 0xC00u;
  v19 = LODWORD(v37[0]) | 0x8000;
  HIDWORD(v37[5]) = a9;
  v20 = *v18;
  v34 = v18;
  v21 = *v20;
  v37[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v37[10]) = v21;
  LODWORD(v37[0]) |= 0x8000u;
  if ( v22 )
  {
    v19 |= 0x4000000u;
    v37[24] = v22;
    LODWORD(v37[0]) = v19;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v19 |= 0x20000u;
    LODWORD(v37[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v37[0]) = v19;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v19 |= 0x10000u;
    v37[16] = *(_QWORD *)(a14 + 16);
    v29 = *(_DWORD *)(a14 + 24);
    LODWORD(v37[0]) = v19;
    LODWORD(v37[17]) = v29;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v37[18] = *(_QWORD *)(a14 + 32);
    v30 = *(_DWORD *)(a14 + 40);
    LODWORD(v37[0]) = v19 | 0x800000;
    LODWORD(v37[19]) = v30;
  }
  v32 = 13;
  if ( v15 == 32 )
  {
    v31[0] = 32;
    v33 = v42;
    memset(v42, 0, sizeof(v42));
    LOBYTE(v42[5]) = *(_BYTE *)(a3 + 24);
    v42[7] = v18 + 2;
    v28 = *(unsigned int ***)(a3 + 16);
    LODWORD(v42[4]) = 1;
    LODWORD(v42[6]) = 4;
    LODWORD(v42[1]) = _byteswap_ulong(**v28);
    LODWORD(v42[0]) = 3;
    LODWORD(v42[2]) = 3;
    LODWORD(v42[3]) = _byteswap_ulong(*a5);
  }
  else
  {
    v31[0] = 34;
    v33 = v42;
    memset(v42, 0, sizeof(v42));
    LOBYTE(v42[5]) = *(_BYTE *)(a3 + 24);
    v42[7] = v18 + 2;
    v23 = *(__int64 **)(a3 + 16);
    LODWORD(v42[4]) = 1;
    LODWORD(v42[6]) = 4;
    v24 = *v23;
    LODWORD(v42[0]) = 11;
    LODWORD(v42[2]) = 11;
    v42[3] = a5;
    v42[1] = v24;
  }
  LOWORD(v42[9]) = a7;
  LOWORD(v42[11]) = a8;
  LODWORD(v42[13]) = a10;
  LODWORD(v42[10]) = 2;
  LODWORD(v42[8]) = 2;
  LODWORD(v42[15]) = a11;
  LODWORD(v42[12]) = 3;
  LODWORD(v42[14]) = 3;
  LODWORD(v42[17]) = v34[5][5];
  LODWORD(v42[16]) = 3;
  v25 = v34[5][6];
  LODWORD(v42[21]) = a6 != 0;
  LODWORD(v42[19]) = v25;
  LODWORD(v42[18]) = 3;
  LODWORD(v42[20]) = 3;
  LODWORD(v42[23]) = WfpGetProfileIdFromInterface(v36, (__int64)v34, a3, v35, 0LL);
  v42[25] = v36 + 72;
  LODWORD(v42[24]) = 4;
  LODWORD(v42[22]) = 3;
  if ( *(_DWORD *)(a3 + 24) == 1 )
    v37[0] |= 0x100000040uLL;
  v26 = KfdClassify(v15, v31, v37, a13, 0LL, &v38);
  if ( v26 )
  {
    WfpReportSysErrorAsNtStatus(v27, "KfdClassify", v26);
  }
  else
  {
    if ( v38 != 4097 )
      return 1;
    if ( shimDebug )
      __debugbreak();
    if ( (v41 & 1) != 0 )
      return 2;
  }
  WfpShimIndicateDiscardGeneral(v15, (unsigned int)v31, (unsigned int)v37, a13, 0, (__int64)&v38);
  return v17;
}
