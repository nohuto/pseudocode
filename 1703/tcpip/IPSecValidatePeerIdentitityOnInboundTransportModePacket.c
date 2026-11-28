/*
 * XREFs of IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0218F84
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C02188B0 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpAleGetCredentialHandle @ 0x1C007A430 (WfpAleGetCredentialHandle.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WfpAleIpsecForceInboundReauth @ 0x1C0141C48 (WfpAleIpsecForceInboundReauth.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0145E5C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014D2EC (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0210008 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecCompareTokens @ 0x1C021092C (IPsecCompareTokens.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C0219434 (IPsecIsLocalIPAddrLower.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C021CAE4 (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecArePeerTokensIdentical @ 0x1C021CB84 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C021D424 (IPsecIsResponderImpersonationSa.c)
 *     IPsecCompareExplicitCred @ 0x1C02206E0 (IPsecCompareExplicitCred.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0223800 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C0223B20 (IPSecGetKeyModuleBlobOnConnection.c)
 */

__int64 __fastcall IPSecValidatePeerIdentitityOnInboundTransportModePacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v9; // rdi
  char v10; // r14
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  char v14; // bp
  _DWORD *v15; // rbp
  __int64 KeyModuleBlobOnConnection; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v20; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v21[7]; // [rsp+38h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v23[48]; // [rsp+88h] [rbp-70h] BYREF

  v20 = 0LL;
  v9 = 0LL;
  memset(v21, 0, sizeof(v21));
  v10 = 0;
  if ( !a3 )
    return v9;
  v11 = *(_QWORD *)(a4 + 8);
  v9 = IPSecCopyTokenInfoFromAleEndpt((PKSPIN_LOCK)a3, (__int64)v23, 1, 1, (__int64)v21);
  if ( v9 )
  {
LABEL_40:
    WfpReportErrorIPSec(v9, "IPSecValidatePeerIdentitityOnInboundTransportModePacket");
    return v9;
  }
  v12 = IPsecCompareTokens(0, (__int64)v21, v11 + 224, *(_DWORD *)(v11 + 464), *(_DWORD *)(v11 + 468));
  v13 = 0LL;
  if ( !v12 )
  {
    LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( (_BYTE)v13 == 6
      || (*(_DWORD *)(a3 + 32) & 0x100000) == 0
      || !(unsigned int)IPsecIsResponderImpersonationSa(v11 + 224)
      || !(unsigned int)IPsecIsLocalIPAddrLower(v11) )
    {
      v9 = WfpReportAppErrorAsNtStatus(v13, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
      goto LABEL_39;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_4b112f74e409318532c35a4f09903630_Traceguids,
        a3);
    }
    v10 = 1;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( !(unsigned int)IPsecArePeerTokensIdentical(v21, v11 + 224) )
  {
    v14 = (unsigned int)IPsecArePeerTokenIdentitiesSame(v21, v11 + 224) == 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_4b112f74e409318532c35a4f09903630_Traceguids,
        a3);
    }
    v9 = WfpAleSetOrClearPeerTokenInformation(a3, *(_DWORD *)(v11 + 232), *(_QWORD *)(v11 + 240));
    if ( v9 )
      goto LABEL_38;
    WfpAleIpsecForceInboundReauth(a3, a2, v10, v14);
    *a5 = 1;
  }
  v15 = *(_DWORD **)(v11 + 224);
  KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(a3);
  if ( !v15 || KeyModuleBlobOnConnection )
  {
    if ( !(unsigned int)IPSecCompareKeyModuleBlobs(KeyModuleBlobOnConnection, v15, *(unsigned int *)(v11 + 464)) )
      goto LABEL_43;
  }
  else if ( !*(_QWORD *)(a3 + 224) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_4b112f74e409318532c35a4f09903630_Traceguids,
        a3);
    }
    v9 = WfpAleCopyPeerTargetNameToEndpoint(v15, v15 + 4, a3);
    if ( v9 )
      goto LABEL_38;
    _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x10000u);
  }
  WfpAleGetCredentialHandle(a3, &v20);
  if ( (unsigned int)IPsecCompareExplicitCred(v20, *(_QWORD *)(v11 + 264), 0LL, *(unsigned int *)(v11 + 464)) )
  {
    if ( (*(_DWORD *)(a3 + 32) & 0x100000) == 0 )
    {
      v18 = *(_DWORD *)(a3 + 172) - *(_DWORD *)(v11 + 988);
      if ( !v18 )
        v18 = *(unsigned __int16 *)(a3 + 176) - *(unsigned __int16 *)(v11 + 992);
      if ( v18 )
      {
        *(_DWORD *)(a3 + 172) = *(_DWORD *)(v11 + 988);
        *(_WORD *)(a3 + 176) = *(_WORD *)(v11 + 992);
      }
    }
    goto LABEL_38;
  }
LABEL_43:
  v9 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
LABEL_38:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_39:
  if ( v9 )
    goto LABEL_40;
  return v9;
}
