/*
 * XREFs of ShimIpPacketOutV4 @ 0x1C004CC40
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004C450 (Ipv4pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C013CC34 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall ShimIpPacketOutV4(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  unsigned int v14; // r12d
  unsigned int **v15; // rax
  _DWORD **v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  _WORD v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh]
  _QWORD *v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  char v26; // [rsp+5Ch] [rbp-A4h]
  _DWORD v27[148]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[18]; // [rsp+2C0h] [rbp+1C0h] BYREF

  if ( (unsigned int)KfdIsLayerEmpty(4LL) )
    return 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v23 = 4097;
  v22 = v28;
  v14 = 1;
  v20[0] = 4;
  v21 = 9;
  memset(v28, 0, sizeof(v28));
  LOBYTE(v28[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v28[2]) = 1;
  v28[7] = a3 + 16;
  v15 = *(unsigned int ***)(a1 + 16);
  LODWORD(v28[6]) = 4;
  LODWORD(v28[1]) = _byteswap_ulong(**v15);
  LODWORD(v28[5]) = _byteswap_ulong(*a2);
  LODWORD(v28[0]) = 3;
  LODWORD(v28[4]) = 3;
  memset(v27, 0, sizeof(v27));
  v16 = *(_DWORD ***)(a1 + 8);
  v27[0] |= 0x800u;
  LODWORD(v16) = **v16;
  v17 = *(_QWORD *)(a3 + 40);
  v27[1] |= 1u;
  v27[20] = (_DWORD)v16;
  v27[10] = a5;
  v27[11] = a6;
  v27[24] = a7;
  LODWORD(v28[9]) = *(_DWORD *)(a3 + 8);
  v27[0] |= 0x2404u;
  LODWORD(v28[8]) = 3;
  LODWORD(v28[10]) = 3;
  LODWORD(v28[11]) = a4;
  LODWORD(v28[15]) = *(_DWORD *)(v17 + 20);
  LODWORD(v28[14]) = 3;
  LODWORD(v28[17]) = *(_DWORD *)(v17 + 24);
  LODWORD(v28[16]) = 3;
  LODWORD(v28[12]) = 3;
  LODWORD(v28[13]) = a8 != 0;
  v18 = KfdClassify(4LL, v20, v27, a9, 0LL, &v23);
  if ( v18 )
  {
    WfpReportSysErrorAsNtStatus(v19, "KfdClassify", v18);
  }
  else
  {
    if ( v23 != 4097 )
      return 0;
    if ( (v26 & 1) != 0 )
      return 3;
  }
  WfpShimIndicateDiscardGeneral(4, (unsigned int)v20, (unsigned int)v27, a9, 0, (__int64)&v23);
  return v14;
}
