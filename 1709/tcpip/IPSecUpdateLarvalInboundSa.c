/*
 * XREFs of IPSecUpdateLarvalInboundSa @ 0x1C018A8B0
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C023B558 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IPsecInitializeBatchingIfNeeded @ 0x1C00BBBCC (IPsecInitializeBatchingIfNeeded.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C018AC88 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPSecDeleteInboundSa @ 0x1C0229554 (IPSecDeleteInboundSa.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C022A130 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C022A638 (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPSecSetupSaLifetime @ 0x1C022A688 (IPSecSetupSaLifetime.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C022A868 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x1C022A960 (IPSecStartReaperTimerInboundSa.c)
 *     IPSecTranslateUserModeFlags @ 0x1C022ACB8 (IPSecTranslateUserModeFlags.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C022B664 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPsecFreeIPsecId @ 0x1C022B97C (IPsecFreeIPsecId.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C0232AE4 (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecSetPeerPrivateAddrOnSaV4 @ 0x1C02380D8 (IPSecSetPeerPrivateAddrOnSaV4.c)
 *     IPSecValidateIPSecSa @ 0x1C023BA58 (IPSecValidateIPSecSa.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSa(__int64 a1, _OWORD *a2)
{
  __int64 started; // rbx
  _OWORD *v5; // r8
  _OWORD *v6; // rcx
  __int64 v7; // rcx
  _OWORD *v9; // [rsp+48h] [rbp+28h] BYREF
  int v10; // [rsp+50h] [rbp+30h] BYREF

  v9 = a2;
  started = IPSecValidateIPSecSa(a1, a2, 0LL);
  if ( started )
    goto LABEL_23;
  IPSecSetupSaLifetime(v9, a1 + 16, a1 + 28);
  *((_DWORD *)v9 + 172) = *(_DWORD *)(a1 + 52);
  IPSecTranslateUserModeFlags(a1, 1LL, v9);
  v5 = v9;
  if ( (*((_DWORD *)v9 + 127) & 0x80u) != 0 )
  {
    IPsecInitializeBatchingIfNeeded();
    v5 = v9;
  }
  if ( (*((_DWORD *)v5 + 127) & 0x10) != 0 )
  {
    *((_DWORD *)v5 + 54) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
    v5 = v9;
  }
  *((_QWORD *)v5 + 26) = *(_QWORD *)(a1 + 104);
  *((_DWORD *)v9 + 55) = *(_DWORD *)(a1 + 72);
  *((_DWORD *)v9 + 79) = *(_DWORD *)(a1 + 76);
  *((_QWORD *)v9 + 40) = *(_QWORD *)(a1 + 80);
  *((_QWORD *)v9 + 41) = *(_QWORD *)(a1 + 88);
  v6 = v9;
  if ( (*((_DWORD *)v9 + 127) & 0x80u) != 0 && !*((_QWORD *)v9 + 42) )
  {
    *((_QWORD *)v9 + 42) = *(_QWORD *)(a1 + 96);
    v6 = v9;
  }
  *(_OWORD *)((char *)v6 + 920) = *(_OWORD *)(a1 + 216);
  IPsecFreeIPsecId(v9 + 14);
  v7 = *(_QWORD *)(a1 + 64);
  if ( v7 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v7, *((unsigned int *)v9 + 126), v9 + 14);
    if ( started )
      goto LABEL_23;
  }
  *((_QWORD *)v9 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL + (unsigned int)(1000 * *(_DWORD *)(a1 + 56));
  a2[63] = *(_OWORD *)(a1 + 112);
  a2[64] = *(_OWORD *)(a1 + 128);
  a2[65] = *(_OWORD *)(a1 + 144);
  a2[66] = *(_OWORD *)(a1 + 160);
  if ( *(_DWORD *)(a1 + 112) == 4 )
    IPSecSetPeerPrivateAddrOnSaV4(v9, *(unsigned int *)(a1 + 176));
  if ( (*((_DWORD *)v9 + 127) & 0x80u) != 0 )
  {
    v10 = 1;
    started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, (char *)v9 + 376, &v10);
    if ( started )
      goto LABEL_23;
    *((_DWORD *)v9 + 127) |= 0x100u;
    if ( v10 == 1 )
      *((_DWORD *)v9 + 127) |= 0x200u;
  }
  started = IPSecAddInboundSaToTrafficIndex();
  if ( !started )
  {
    started = IPSecInitializeSequenceNumberUsage(v9);
    if ( !started )
    {
      started = IPSecStartLifeTimeTimerSa(v9, *(unsigned int *)(a1 + 16));
      if ( !started )
      {
        started = IPSecStartReaperTimerInboundSa(v9);
        if ( !started )
        {
          started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v9);
          if ( !started )
          {
            *((_DWORD *)v9 + 29) = 2;
            return 0LL;
          }
        }
      }
    }
  }
LABEL_23:
  IPSecDeleteInboundSa(&v9);
  WfpReportErrorIPSec(started, "IPSecUpdateLarvalInboundSa");
  return started;
}
