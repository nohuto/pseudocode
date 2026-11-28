/*
 * XREFs of IPSecUpdateLarvalInboundSa @ 0x1C0178A18
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0212CF0 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecSetPeerPrivateAddrOnSaV4 @ 0x1C01FC7BC (IPSecSetPeerPrivateAddrOnSaV4.c)
 *     IPSecDeleteInboundSa @ 0x1C0207064 (IPSecDeleteInboundSa.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C0207B4C (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C0207F5C (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPSecSetupSaLifetime @ 0x1C0207FA4 (IPSecSetupSaLifetime.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C0208170 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x1C0208260 (IPSecStartReaperTimerInboundSa.c)
 *     IPSecTranslateUserModeFlags @ 0x1C02085A0 (IPSecTranslateUserModeFlags.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0208DFC (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPsecFreeIPsecId @ 0x1C0209100 (IPsecFreeIPsecId.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C020B598 (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecValidateIPSecSa @ 0x1C02149C0 (IPSecValidateIPSecSa.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSa(__int64 a1, __int64 a2)
{
  __int64 started; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+28h] BYREF

  v8 = a2;
  started = IPSecValidateIPSecSa(a1, a2, 0LL);
  if ( started )
    goto LABEL_14;
  IPSecSetupSaLifetime(v8, a1 + 16, a1 + 28);
  *(_DWORD *)(v8 + 648) = *(_DWORD *)(a1 + 52);
  IPSecTranslateUserModeFlags(a1, 1LL, v8);
  v5 = v8;
  if ( (*(_DWORD *)(v8 + 468) & 0x10) != 0 )
  {
    *(_DWORD *)(v8 + 216) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
    v5 = v8;
  }
  *(_QWORD *)(v5 + 208) = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(v8 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v8 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v8 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v8 + 328) = *(_QWORD *)(a1 + 88);
  *(_OWORD *)(v8 + 880) = *(_OWORD *)(a1 + 176);
  IPsecFreeIPsecId((void *)(v8 + 224));
  v6 = *(_QWORD *)(a1 + 64);
  if ( v6 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v6, *(unsigned int *)(v8 + 464), v8 + 224);
    if ( started )
      goto LABEL_14;
  }
  *(_QWORD *)(v8 + 280) = MEMORY[0xFFFFF78000000008] / 0x2710uLL + (unsigned int)(1000 * *(_DWORD *)(a1 + 56));
  *(_OWORD *)(a2 + 936) = *(_OWORD *)(a1 + 104);
  *(_OWORD *)(a2 + 952) = *(_OWORD *)(a1 + 120);
  *(_OWORD *)(a2 + 968) = *(_OWORD *)(a1 + 136);
  *(_OWORD *)(a2 + 984) = *(_OWORD *)(a1 + 152);
  if ( *(_DWORD *)(a1 + 104) == 4 )
    IPSecSetPeerPrivateAddrOnSaV4(v8, *(unsigned int *)(a1 + 168));
  started = IPSecAddInboundSaToTrafficIndex(v8);
  if ( started
    || (started = IPSecInitializeSequenceNumberUsage(v8)) != 0
    || (started = IPSecStartLifeTimeTimerSa(v8, *(unsigned int *)(a1 + 16))) != 0
    || (started = IPSecStartReaperTimerInboundSa(v8)) != 0
    || (started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v8)) != 0 )
  {
LABEL_14:
    IPSecDeleteInboundSa(&v8);
    if ( started )
      WfpReportErrorIPSec(started, (int)"IPSecUpdateLarvalInboundSa");
    return started;
  }
  else
  {
    *(_DWORD *)(v8 + 116) = 2;
    return 0LL;
  }
}
