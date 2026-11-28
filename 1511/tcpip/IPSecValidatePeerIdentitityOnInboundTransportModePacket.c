/*
 * XREFs of IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01F3F3C
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C01F38A4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpAleGetCredentialHandle @ 0x1C007E20C (WfpAleGetCredentialHandle.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WfpAleIpsecForceInboundReauth @ 0x1C013ABBC (WfpAleIpsecForceInboundReauth.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C013E1CC (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0144AC0 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C01E9764 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecCompareTokens @ 0x1C01E9AB0 (IPsecCompareTokens.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C01F4418 (IPsecIsLocalIPAddrLower.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C01F781C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecArePeerTokensIdentical @ 0x1C01F78B4 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C01F8124 (IPsecIsResponderImpersonationSa.c)
 *     IPsecCompareExplicitCred @ 0x1C01FAFEC (IPsecCompareExplicitCred.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C01FDE94 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C01FE1A8 (IPSecGetKeyModuleBlobOnConnection.c)
 */

__int64 __fastcall IPSecValidatePeerIdentitityOnInboundTransportModePacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v8; // rdi
  char v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // r14
  _DWORD *v13; // r14
  __int64 KeyModuleBlobOnConnection; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v18; // [rsp+30h] [rbp-81h] BYREF
  _DWORD *v19; // [rsp+38h] [rbp-79h]
  _QWORD v20[7]; // [rsp+40h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v22[48]; // [rsp+90h] [rbp-21h] BYREF

  v19 = a5;
  v18 = 0LL;
  memset(v20, 0, sizeof(v20));
  v8 = 0LL;
  v9 = 0;
  if ( !a3 )
    return v8;
  v10 = *(_QWORD *)(a4 + 8);
  v8 = IPSecCopyTokenInfoFromAleEndpt(a3, (__int64)v22, 1, 1, (__int64)v20);
  if ( v8 )
  {
LABEL_38:
    WfpReportErrorIPSec(v8, "IPSecValidatePeerIdentitityOnInboundTransportModePacket");
    return v8;
  }
  if ( !(unsigned int)IPsecCompareTokens(0, (__int64)v20, v10 + 224, *(_DWORD *)(v10 + 464), *(_DWORD *)(v10 + 468)) )
  {
    v11 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( (_DWORD)v11 == 6
      || (*(_DWORD *)(a3 + 32) & 0x100000) == 0
      || !(unsigned int)IPsecIsResponderImpersonationSa(v10 + 224)
      || !(unsigned int)IPsecIsLocalIPAddrLower(v10) )
    {
      v8 = WfpReportAppErrorAsNtStatus(v11, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
      goto LABEL_37;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids,
        a3);
    }
    v9 = 1;
  }
  RtlAcquireWriteLock(a3, &LockHandle);
  if ( !(unsigned int)IPsecArePeerTokensIdentical(v20, v10 + 224) )
  {
    v12 = (unsigned int)IPsecArePeerTokenIdentitiesSame(v20, v10 + 224) == 0;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids,
        a3);
    }
    v8 = WfpAleSetOrClearPeerTokenInformation(a3, *(_DWORD *)(v10 + 232), *(_QWORD *)(v10 + 240));
    if ( v8 )
      goto LABEL_36;
    WfpAleIpsecForceInboundReauth(a3, a2, v9, v12);
    *v19 = 1;
  }
  v13 = *(_DWORD **)(v10 + 224);
  KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(a3);
  if ( !v13 || KeyModuleBlobOnConnection )
  {
    if ( !(unsigned int)IPSecCompareKeyModuleBlobs(KeyModuleBlobOnConnection, v13, *(unsigned int *)(v10 + 464)) )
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
        (__int64)&WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids,
        a3);
    }
    v8 = WfpAleCopyPeerTargetNameToEndpoint(v13, v13 + 4, a3);
    if ( v8 )
      goto LABEL_36;
    _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x10000u);
  }
  WfpAleGetCredentialHandle(a3, &v18);
  if ( (unsigned int)IPsecCompareExplicitCred(v18, *(_QWORD *)(v10 + 264), 0LL, *(unsigned int *)(v10 + 464)) )
  {
    if ( (*(_DWORD *)(a3 + 32) & 0x100000) == 0 )
    {
      v16 = *(_DWORD *)(a3 + 172) - *(_DWORD *)(v10 + 988);
      if ( !v16 )
        v16 = *(unsigned __int16 *)(a3 + 176) - *(unsigned __int16 *)(v10 + 992);
      if ( v16 )
      {
        *(_DWORD *)(a3 + 172) = *(_DWORD *)(v10 + 988);
        *(_WORD *)(a3 + 176) = *(_WORD *)(v10 + 992);
      }
    }
    goto LABEL_36;
  }
LABEL_41:
  v8 = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
LABEL_36:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_37:
  if ( v8 )
    goto LABEL_38;
  return v8;
}
