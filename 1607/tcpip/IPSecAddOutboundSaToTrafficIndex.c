/*
 * XREFs of IPSecAddOutboundSaToTrafficIndex @ 0x1C020B660
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C020FDE8 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C0210068 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecInsertInHashTable @ 0x1C020B454 (IPSecInsertInHashTable.c)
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
  v6 = IPSecInsertInHashTable((__int64)v8, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16), (int *)qword_1C01D0B88);
  if ( v6
    || (*(_DWORD *)(a1 + 112) |= 4u,
        *(_DWORD *)&v8[188] |= 4u,
        (v6 = IPSecInsertInHashTable((__int64)v8, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40), (int *)qword_1C01D0B90)) != 0) )
  {
    WfpReportErrorIPSec(v6, (int)"IPSecAddOutboundSaToTrafficIndex");
  }
  else
  {
    *(_DWORD *)(a1 + 112) |= 0x80u;
  }
  return v6;
}
