/*
 * XREFs of IPSecAddOutboundSaToTrafficIndex @ 0x1C021F9B4
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C021A6B4 (IPSecAddOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C02246E4 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C0224994 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecInsertInHashTable @ 0x1C021F75C (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddOutboundSaToTrafficIndex(__int64 a1)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rdi
  _BYTE v8[256]; // [rsp+20h] [rbp-118h] BYREF

  memset(&v8[4], 0, 0xFCuLL);
  v2 = *(_QWORD *)(a1 + 208);
  v3 = *(_OWORD *)(a1 + 952);
  *(_OWORD *)v8 = *(_OWORD *)(a1 + 936);
  v4 = *(_OWORD *)(a1 + 968);
  *(_QWORD *)&v8[64] = v2;
  *(_OWORD *)&v8[16] = v3;
  v5 = *(_OWORD *)(a1 + 984);
  *(_OWORD *)&v8[32] = v4;
  *(_OWORD *)&v8[48] = v5;
  v6 = IPSecInsertInHashTable((__int64)v8, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16), (int *)qword_1C01E5D08);
  if ( v6 )
    goto LABEL_12;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_0bc7bb101b01338d8f2b30058e057f8d_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  *(_DWORD *)(a1 + 112) |= 4u;
  *(_DWORD *)&v8[188] |= 4u;
  v6 = IPSecInsertInHashTable((__int64)v8, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40), (int *)qword_1C01E5D10);
  if ( v6 )
  {
LABEL_12:
    WfpReportErrorIPSec(v6, "IPSecAddOutboundSaToTrafficIndex");
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_0bc7bb101b01338d8f2b30058e057f8d_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 0x80u;
  }
  return v6;
}
