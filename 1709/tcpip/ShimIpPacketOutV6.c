/*
 * XREFs of ShimIpPacketOutV6 @ 0x1C0063894
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0062EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C0063AF8 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall ShimIpPacketOutV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  unsigned int v14; // ebx
  _QWORD *v15; // rax
  int **v16; // r8
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rcx
  _WORD v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh]
  _QWORD *v23; // [rsp+38h] [rbp-C8h]
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  int v27; // [rsp+5Ch] [rbp-A4h]
  _DWORD v28[148]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v29[20]; // [rsp+2C0h] [rbp+1C0h] BYREF

  if ( (unsigned int)KfdIsLayerEmpty(6LL) )
    return 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v14 = 1;
  v24 = 4097;
  v22 = 10;
  v21[0] = 6;
  v23 = v29;
  memset(v29, 0, sizeof(v29));
  LOBYTE(v29[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v29[2]) = 1;
  v29[7] = a3 + 16;
  v15 = *(_QWORD **)(a1 + 16);
  LODWORD(v29[6]) = 4;
  v29[1] = *v15;
  LODWORD(v29[0]) = 11;
  LODWORD(v29[4]) = 11;
  v29[5] = a2;
  memset(v28, 0, sizeof(v28));
  v16 = *(int ***)(a1 + 8);
  v28[0] |= 0x800u;
  v17 = **v16;
  v28[1] |= 1u;
  v28[10] = a5;
  v28[11] = a6;
  v28[24] = a7;
  LODWORD(v29[9]) = *(_DWORD *)(a3 + 8);
  v28[20] = v17;
  v18 = *(_QWORD *)(a3 + 40);
  v28[0] |= 0x2404u;
  LODWORD(v29[8]) = 3;
  LODWORD(v29[10]) = 3;
  LODWORD(v29[11]) = a4;
  LODWORD(v29[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v29[14]) = 3;
  LODWORD(v29[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v29[16]) = 3;
  LODWORD(v18) = **v16;
  LODWORD(v29[18]) = 3;
  LODWORD(v29[19]) = v18;
  LODWORD(v29[13]) = a8 != 0;
  LODWORD(v29[12]) = 3;
  v19 = KfdClassify(6LL, v21, v28, a9, 0LL, &v24);
  if ( v19 )
  {
    WfpReportSysErrorAsNtStatus(v20, "KfdClassify", v19);
  }
  else
  {
    if ( v24 == 4097 )
      v14 = 2 * (v27 & 1) + 1;
    else
      v14 = 0;
    if ( v14 != 1 )
      return v14;
  }
  WfpShimIndicateDiscardGeneral(6, (unsigned int)v21, (unsigned int)v28, a9, 0, (__int64)&v24);
  return v14;
}
