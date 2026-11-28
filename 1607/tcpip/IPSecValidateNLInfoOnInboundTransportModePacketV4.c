/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0204E54
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0204BD4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0079DDC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00C461C (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDerefNsConnEntry @ 0x1C02094B4 (IPSecDerefNsConnEntry.c)
 *     IPsecCompareSpecificTuples @ 0x1C020C1DC (IPsecCompareSpecificTuples.c)
 *     IsTrafficMatchV4 @ 0x1C0213238 (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV4(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int128 v7; // xmm1
  __int64 v8; // rsi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  _OWORD v17[3]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v18; // [rsp+68h] [rbp-9h] BYREF
  _WORD v19[32]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+6Fh] BYREF

  v20 = a2;
  v4 = *(_QWORD *)(a4 + 8);
  memset(v19, 0, sizeof(v19));
  v7 = *(_OWORD *)(v4 + 952);
  v8 = 0LL;
  v17[0] = *(_OWORD *)(v4 + 936);
  v9 = *(_OWORD *)(v4 + 968);
  v20 = 0LL;
  v17[1] = v7;
  v10 = *(_OWORD *)(v4 + 984);
  v17[2] = v9;
  v18 = v10;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v19);
  if ( a3 && (IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a3, &v20, v12), (v13 = v20) != 0) )
  {
    v19[6] = *(_WORD *)(v20 + 12);
    v19[7] = *(_WORD *)(v20 + 14);
  }
  else
  {
    HIDWORD(v17[0]) = 0;
  }
  if ( v13 )
    IPSecDerefNsConnEntry(v11, &v20);
  if ( !(unsigned int)IsTrafficMatchV4(
                        (unsigned int)v17,
                        (unsigned int)v19,
                        0,
                        *(_DWORD *)(v4 + 464) & 0x10000000,
                        0,
                        0LL)
    || !(unsigned int)IPsecCompareSpecificTuples((char *)&v18 + 4, &v19[26], 0LL) )
  {
    v15 = WfpReportAppErrorAsNtStatus(v14, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV4", -1070202877);
    v8 = v15;
    if ( v15 )
      WfpReportErrorIPSec(v15, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV4");
  }
  return v8;
}
