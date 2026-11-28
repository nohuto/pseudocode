/*
 * XREFs of IPSecCreateLarvalInboundSa @ 0x1C0229300
 * Callers:
 *     IPSecNegotiateSa @ 0x1C0236C48 (IPSecNegotiateSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpBufferCopy @ 0x1C0164BC0 (WfpBufferCopy.c)
 *     IPSecCreateSa @ 0x1C018A33C (IPSecCreateSa.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C018A800 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecDeleteInboundSa @ 0x1C0229554 (IPSecDeleteInboundSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C022A810 (IPSecStartExpiryTimerInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C022B3E8 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x1C0232A94 (IPSecAddInboundSaToLarvalIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x1C02330B8 (IPSecInsertSAIntoSPIIndex.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0234150 (IPSecLookupS2STunnelInterfaceTable.c)
 */

__int64 __fastcall IPSecCreateLarvalInboundSa(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 Sa; // rdi
  __int64 v9; // rbx
  __int64 result; // rax

  *a5 = 0LL;
  Sa = IPSecCreateSa(a5, *(_DWORD *)a1, a4);
  if ( Sa )
    goto LABEL_13;
  v9 = *a5;
  Sa = IPsecCopyAndOptionalRefIPsecIdInternal(a1, a1 + 88, *a5 + 224);
  if ( Sa )
    goto LABEL_13;
  *(_DWORD *)(v9 + 504) |= *(_DWORD *)(a1 + 76) | 2;
  *(_DWORD *)(v9 + 508) = *(_DWORD *)(a1 + 80);
  *(_OWORD *)(v9 + 336) = *(_OWORD *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) && !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(v9) )
    *(_DWORD *)(v9 + 504) |= 0x10000000u;
  *(_QWORD *)(v9 + 296) = *(_QWORD *)(a1 + 64);
  *(_OWORD *)(v9 + 1008) = *(_OWORD *)a1;
  *(_OWORD *)(v9 + 1024) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v9 + 1040) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v9 + 1056) = *(_OWORD *)(a1 + 48);
  if ( !*(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(v9 + 1060) = 0;
    *(_WORD *)(v9 + 1064) = 0;
  }
  *(_DWORD *)(v9 + 216) = a2;
  *(_QWORD *)(v9 + 304) = a3;
  Sa = IPSecAddInboundSaToLarvalIndex(a1, v9);
  if ( Sa )
    goto LABEL_13;
  Sa = IPSecInsertSAIntoSPIIndex(v9);
  if ( Sa )
    goto LABEL_13;
  Sa = WfpBufferCopy(*(void **)(a1 + 248), *(unsigned int *)(a1 + 240), 0x52537049u, (void **)(v9 + 360));
  if ( Sa )
    goto LABEL_13;
  *(_DWORD *)(v9 + 352) = *(_DWORD *)(a1 + 240);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v9) )
  {
    *(_DWORD *)(v9 + 368) = *(_DWORD *)(a1 + 256);
    Sa = IPSecLookupS2STunnelInterfaceTable(*(unsigned int *)(a1 + 256), v9 + 372);
    if ( Sa )
      goto LABEL_13;
  }
  else
  {
    *(_QWORD *)(v9 + 368) = 1LL;
  }
  *(_DWORD *)(v9 + 112) |= 0x40u;
  *(_DWORD *)(v9 + 116) = 1;
  result = IPSecStartExpiryTimerInboundSa(v9, 65LL);
  Sa = result;
  if ( !result )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    _InterlockedAdd(&dword_1C01F2C64, 1u);
    return result;
  }
LABEL_13:
  if ( *a5 )
    IPSecDeleteInboundSa(a5);
  if ( Sa )
    WfpReportErrorIPSec(Sa, "IPSecCreateLarvalInboundSa");
  return Sa;
}
