/*
 * XREFs of IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0205044
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0204984 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleGetCredentialHandle @ 0x1C001E494 (WfpAleGetCredentialHandle.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleIpsecForceInboundReauth @ 0x1C0142F40 (WfpAleIpsecForceInboundReauth.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0146FFC (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014E254 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 *     IPsecCompareTokens @ 0x1C01FA208 (IPsecCompareTokens.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C01FA3B8 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C0205520 (IPsecIsLocalIPAddrLower.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C020893C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecArePeerTokensIdentical @ 0x1C02089D4 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C0209234 (IPsecIsResponderImpersonationSa.c)
 *     IPsecCompareExplicitCred @ 0x1C020C12C (IPsecCompareExplicitCred.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C020EFC8 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C020F2DC (IPSecGetKeyModuleBlobOnConnection.c)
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
  __int64 v12; // rcx
  char v13; // bp
  _DWORD *v14; // rbp
  __int64 KeyModuleBlobOnConnection; // rax
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v19; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v20[56]; // [rsp+38h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v22[48]; // [rsp+88h] [rbp-70h] BYREF

  v19 = 0LL;
  v9 = 0LL;
  memset(v20, 0, sizeof(v20));
  v10 = 0;
  if ( !a3 )
    return v9;
  v11 = *(_QWORD *)(a4 + 8);
  v9 = IPSecCopyTokenInfoFromAleEndpt(a3, (__int64)v22, 1, 1, (__int64)v20);
  if ( v9 )
  {
LABEL_38:
    WfpReportErrorIPSec(v9, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket");
    return v9;
  }
  if ( !(unsigned int)IPsecCompareTokens(0, (__int64)v20, v11 + 224, *(_DWORD *)(v11 + 464), *(_DWORD *)(v11 + 468)) )
  {
    v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( (_DWORD)v12 == 6
      || (*(_DWORD *)(a3 + 32) & 0x100000) == 0
      || !(unsigned int)IPsecIsResponderImpersonationSa(v11 + 224)
      || !(unsigned int)IPsecIsLocalIPAddrLower(v11) )
    {
      v9 = WfpReportAppErrorAsNtStatus(v12, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
      goto LABEL_37;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_4be82b4008bd384d93a73960b5ef476d_Traceguids,
        a3);
    }
    v10 = 1;
  }
  RtlAcquireWriteLock(a3, &LockHandle);
  if ( !(unsigned int)IPsecArePeerTokensIdentical(v20, v11 + 224) )
  {
    v13 = (unsigned int)IPsecArePeerTokenIdentitiesSame(v20, v11 + 224) == 0;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_4be82b4008bd384d93a73960b5ef476d_Traceguids,
        a3);
    }
    v9 = WfpAleSetOrClearPeerTokenInformation(a3, *(_DWORD *)(v11 + 232), *(_QWORD *)(v11 + 240));
    if ( v9 )
      goto LABEL_36;
    WfpAleIpsecForceInboundReauth(a3, a2, v10, v13);
    *a5 = 1;
  }
  v14 = *(_DWORD **)(v11 + 224);
  KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(a3);
  if ( !v14 || KeyModuleBlobOnConnection )
  {
    if ( !(unsigned int)IPSecCompareKeyModuleBlobs(KeyModuleBlobOnConnection, v14, *(unsigned int *)(v11 + 464)) )
      goto LABEL_41;
  }
  else if ( !*(_QWORD *)(a3 + 224) )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_4be82b4008bd384d93a73960b5ef476d_Traceguids,
        a3);
    }
    v9 = WfpAleCopyPeerTargetNameToEndpoint(v14, v14 + 4, a3);
    if ( v9 )
      goto LABEL_36;
    _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x10000u);
  }
  WfpAleGetCredentialHandle(a3, &v19);
  if ( (unsigned int)IPsecCompareExplicitCred(v19, *(_QWORD *)(v11 + 264), 0LL, *(unsigned int *)(v11 + 464)) )
  {
    if ( (*(_DWORD *)(a3 + 32) & 0x100000) == 0 )
    {
      v17 = *(_DWORD *)(a3 + 172) - *(_DWORD *)(v11 + 988);
      if ( !v17 )
        v17 = *(unsigned __int16 *)(a3 + 176) - *(unsigned __int16 *)(v11 + 992);
      if ( v17 )
      {
        *(_DWORD *)(a3 + 172) = *(_DWORD *)(v11 + 988);
        *(_WORD *)(a3 + 176) = *(_WORD *)(v11 + 992);
      }
    }
    goto LABEL_36;
  }
LABEL_41:
  v9 = WfpReportAppErrorAsNtStatus(v16, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
LABEL_36:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_37:
  if ( v9 )
    goto LABEL_38;
  return v9;
}
