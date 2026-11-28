/*
 * XREFs of ShimIpPacketInV4 @ 0x1C0020634
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0020130 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall ShimIpPacketInV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v13; // esi
  int *v14; // rdi
  int v15; // eax
  __int64 v16; // rax
  unsigned int **v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rcx
  _WORD v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v24; // [rsp+40h] [rbp-C8h]
  unsigned int *v25; // [rsp+48h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B8h]
  _QWORD v27[3]; // [rsp+58h] [rbp-B0h] BYREF
  int v28; // [rsp+74h] [rbp-94h]
  _DWORD v29[148]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v30[20]; // [rsp+2D8h] [rbp+1D0h] BYREF

  v25 = a1;
  v26 = a8;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  LODWORD(v27[0]) = 4097;
  v27[1] = 0LL;
  v27[2] = 0LL;
  v13 = 1;
  memset(v29, 0, sizeof(v29));
  v14 = *(int **)a3;
  v29[10] = a7;
  v29[0] |= 0x804u;
  v15 = *v14;
  v29[1] |= 1u;
  v29[20] = v15;
  v22[0] = 0;
  v24 = v30;
  v23 = 10;
  memset(v30, 0, sizeof(v30));
  LOBYTE(v30[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v30[4]) = 1;
  v30[7] = v16;
  v17 = *(unsigned int ***)(a2 + 16);
  LODWORD(v30[6]) = 4;
  v18 = *(_QWORD *)(a3 + 40);
  LODWORD(v30[1]) = _byteswap_ulong(**v17);
  LODWORD(v30[0]) = 3;
  LODWORD(v30[2]) = 3;
  LODWORD(v30[12]) = 3;
  LODWORD(v30[3]) = _byteswap_ulong(*v25);
  v19 = (a5 != 0) | 0x400;
  LODWORD(v30[8]) = 3;
  LODWORD(v30[10]) = 3;
  if ( !a6 )
    v19 = a5 != 0;
  LODWORD(v30[11]) = a4;
  LODWORD(v30[13]) = v19;
  LODWORD(v30[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v30[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v30[14]) = 3;
  LODWORD(v30[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v30[16]) = 3;
  LODWORD(v30[19]) = *v14;
  LODWORD(v30[18]) = 3;
  v29[70] = *(_DWORD *)(v26 + 20);
  v20 = KfdClassify(0LL, v22, v29, a9, 0LL, v27);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, "KfdClassify", v20);
  }
  else
  {
    if ( LODWORD(v27[0]) == 4097 )
      v13 = 2 * (v28 & 1) + 1;
    else
      v13 = 0;
    if ( v13 != 1 )
      return v13;
  }
  WfpShimIndicateDiscardGeneral(0, (unsigned int)v22, (unsigned int)v29, a9, 0, (__int64)v27);
  return v13;
}
