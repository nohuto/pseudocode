/*
 * XREFs of IPSecResponderNegotiateSa @ 0x1C017FF8C
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C022759C (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01A18A8 (WfpTraceEnterFunction.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0210AC0 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1C02230C8 (IPSecNegotiateSa.c)
 */

__int64 __fastcall IPSecResponderNegotiateSa(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-40h] BYREF

  v11 = 0LL;
  WfpTraceEnterFunction("IPSecResponderNegotiateSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_5f74f8cf15da3c901203386c32d35fbc_Traceguids, *a2);
  }
  v12[1] = 0LL;
  v12[0] = *a2;
  v8 = IPSecNegotiateSa(a1, a3, a4, (unsigned int)v12, (__int64)&v11);
  v9 = v8;
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecResponderNegotiateSa");
  else
    *(_QWORD *)(v11 + 288) = *a2;
  return v9;
}
