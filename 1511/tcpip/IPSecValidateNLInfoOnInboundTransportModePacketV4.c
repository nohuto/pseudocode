/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C01F3D44
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C01F3AF4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00526F4 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BC754 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecDerefNsConnEntry @ 0x1C01F83A4 (IPSecDerefNsConnEntry.c)
 *     IPsecCompareSpecificTuples @ 0x1C01FB09C (IPsecCompareSpecificTuples.c)
 *     IsTrafficMatchV4 @ 0x1C0202114 (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV4(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int128 v6; // xmm1
  __int64 v7; // rsi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  _OWORD v16[3]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v17; // [rsp+68h] [rbp-9h] BYREF
  _DWORD v18[16]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v19; // [rsp+E0h] [rbp+6Fh] BYREF

  v19 = a2;
  v4 = *(_QWORD *)(a4 + 8);
  memset(v18, 0, sizeof(v18));
  v6 = *(_OWORD *)(v4 + 952);
  v7 = 0LL;
  v16[0] = *(_OWORD *)(v4 + 936);
  v8 = *(_OWORD *)(v4 + 968);
  v19 = 0LL;
  v16[1] = v6;
  v9 = *(_OWORD *)(v4 + 984);
  v16[2] = v8;
  v17 = v9;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v18);
  if ( a3 && (IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a3, &v19, v11), (v12 = v19) != 0) )
    v18[3] = *(_DWORD *)(v19 + 12);
  else
    HIDWORD(v16[0]) = 0;
  if ( v12 )
    IPSecDerefNsConnEntry(v10, &v19);
  if ( !(unsigned int)IsTrafficMatchV4(
                        (unsigned int)v16,
                        (unsigned int)v18,
                        0,
                        *(_DWORD *)(v4 + 464) & 0x10000000,
                        0,
                        0LL)
    || !(unsigned int)IPsecCompareSpecificTuples((char *)&v17 + 4, &v18[13], 0LL) )
  {
    v14 = WfpReportAppErrorAsNtStatus(v13, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV4", -1070202877);
    v7 = v14;
    if ( v14 )
      WfpReportErrorIPSec(v14, "IPSecValidateNLInfoOnInboundTransportModePacketV4");
  }
  return v7;
}
