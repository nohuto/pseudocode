/*
 * XREFs of IPSecCreateLarvalInboundSa @ 0x1C0206E70
 * Callers:
 *     IPSecNegotiateSa @ 0x1C020E8C8 (IPSecNegotiateSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpBufferCopy @ 0x1C01578E4 (WfpBufferCopy.c)
 *     IPSecCreateSa @ 0x1C01787E8 (IPSecCreateSa.c)
 *     IPSecDeleteInboundSa @ 0x1C0207064 (IPSecDeleteInboundSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C0208120 (IPSecStartExpiryTimerInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C0208B90 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x1C020B550 (IPSecAddInboundSaToLarvalIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x1C020B978 (IPSecInsertSAIntoSPIIndex.c)
 */

__int64 __fastcall IPSecCreateLarvalInboundSa(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 Sa; // rdi
  __int64 v9; // rbx
  int v10; // eax
  __int64 result; // rax

  *a5 = 0LL;
  Sa = IPSecCreateSa(a5, *(_DWORD *)a1, a4);
  if ( Sa )
    goto LABEL_19;
  v9 = *a5;
  Sa = IPsecCopyAndOptionalRefIPsecIdInternal(a1, a1 + 88, *a5 + 224);
  if ( Sa )
    goto LABEL_19;
  *(_OWORD *)(v9 + 336) = *(_OWORD *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) )
    *(_DWORD *)(v9 + 464) |= 0x10000000u;
  *(_QWORD *)(v9 + 296) = *(_QWORD *)(a1 + 64);
  *(_OWORD *)(v9 + 936) = *(_OWORD *)a1;
  *(_OWORD *)(v9 + 952) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v9 + 968) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v9 + 984) = *(_OWORD *)(a1 + 48);
  if ( !*(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(v9 + 988) = 0;
    *(_WORD *)(v9 + 992) = 0;
  }
  *(_DWORD *)(v9 + 216) = a2;
  *(_QWORD *)(v9 + 304) = a3;
  Sa = IPSecAddInboundSaToLarvalIndex(a1, v9);
  if ( Sa )
    goto LABEL_19;
  Sa = IPSecInsertSAIntoSPIIndex(v9);
  if ( Sa )
    goto LABEL_19;
  *(_DWORD *)(v9 + 464) |= *(_DWORD *)(a1 + 76) | 2;
  *(_DWORD *)(v9 + 468) = *(_DWORD *)(a1 + 80);
  Sa = WfpBufferCopy(*(void **)(a1 + 248), *(unsigned int *)(a1 + 240), 0x52537049u, (void **)(v9 + 360));
  if ( Sa
    || (v10 = *(_DWORD *)(a1 + 240),
        *(_DWORD *)(v9 + 112) |= 0x40u,
        *(_DWORD *)(v9 + 352) = v10,
        *(_DWORD *)(v9 + 116) = 1,
        result = IPSecStartExpiryTimerInboundSa(v9, 65LL),
        (Sa = result) != 0) )
  {
LABEL_19:
    if ( *a5 )
      IPSecDeleteInboundSa(a5);
    if ( Sa )
      WfpReportErrorIPSec(Sa, (int)"IPSecCreateLarvalInboundSa");
    return Sa;
  }
  else
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    _InterlockedIncrement(&dword_1C01CBBE4);
  }
  return result;
}
