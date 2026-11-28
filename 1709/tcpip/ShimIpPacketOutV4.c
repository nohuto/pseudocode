/*
 * XREFs of ShimIpPacketOutV4 @ 0x1C0043E30
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C0063AF8 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  unsigned int v14; // ebx
  unsigned int **v15; // rax
  int **v16; // r8
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rcx
  _WORD v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v23; // [rsp+40h] [rbp-C8h]
  _QWORD v24[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+64h] [rbp-A4h]
  _DWORD v26[148]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v27[20]; // [rsp+2C8h] [rbp+1C0h] BYREF

  if ( (unsigned int)KfdIsLayerEmpty(4LL) )
    return 0LL;
  v24[1] = 0LL;
  v24[2] = 0LL;
  v23 = v27;
  LODWORD(v24[0]) = 4097;
  v14 = 1;
  v21[0] = 4;
  v22 = 10;
  memset(v27, 0, sizeof(v27));
  LOBYTE(v27[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v27[6]) = 4;
  v27[7] = a3 + 16;
  v15 = *(unsigned int ***)(a1 + 16);
  LODWORD(v27[2]) = 1;
  LODWORD(v27[1]) = _byteswap_ulong(**v15);
  LODWORD(v27[5]) = _byteswap_ulong(*a2);
  LODWORD(v27[0]) = 3;
  LODWORD(v27[4]) = 3;
  memset(v26, 0, sizeof(v26));
  v16 = *(int ***)(a1 + 8);
  v26[0] |= 0x800u;
  v17 = **v16;
  v26[1] |= 1u;
  v26[10] = a5;
  v26[11] = a6;
  v26[24] = a7;
  LODWORD(v27[9]) = *(_DWORD *)(a3 + 8);
  v26[20] = v17;
  v18 = *(_QWORD *)(a3 + 40);
  v26[0] |= 0x2404u;
  LODWORD(v27[8]) = 3;
  LODWORD(v27[10]) = 3;
  LODWORD(v27[11]) = a4;
  LODWORD(v27[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v27[14]) = 3;
  LODWORD(v27[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v27[16]) = 3;
  LODWORD(v27[19]) = **v16;
  LODWORD(v27[13]) = a8 != 0;
  LODWORD(v27[18]) = 3;
  LODWORD(v27[12]) = 3;
  v19 = KfdClassify(4LL, v21, v26, a9, 0LL, v24);
  if ( v19 )
  {
    WfpReportSysErrorAsNtStatus(v20, "KfdClassify", v19);
  }
  else
  {
    if ( LODWORD(v24[0]) == 4097 )
      v14 = 2 * (v25 & 1) + 1;
    else
      v14 = 0;
    if ( v14 != 1 )
      return v14;
  }
  WfpShimIndicateDiscardGeneral(4, (unsigned int)v21, (unsigned int)v26, a9, 0, (__int64)v24);
  return v14;
}
