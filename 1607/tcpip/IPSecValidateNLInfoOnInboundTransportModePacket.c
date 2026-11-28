/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0204BD4
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0204984 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_qq @ 0x1C0131904 (WPP_SF_qq.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecAreBlobsEqual @ 0x1C0177908 (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C0177C80 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_idqd @ 0x1C0178360 (WPP_SF_idqd.c)
 *     WPP_SF_iq @ 0x1C01783D0 (WPP_SF_iq_ea_1C01783D0.c)
 *     WfpBytesToString @ 0x1C01977DC (WfpBytesToString.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0204E54 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C0204FA0 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacket(
        unsigned int a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // r14d
  __int64 v6; // rsi
  __int64 v8; // rdx
  __int64 v10; // r15
  TraceLoggingHProvider v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int *SecurityRealmIdFromInFixedValues; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v20; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v22[80]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v23[80]; // [rsp+A0h] [rbp-98h] BYREF

  v5 = 0;
  v6 = 0LL;
  v20 = 0;
  v8 = a1;
  v21 = 0LL;
  v10 = *(_QWORD *)(a5 + 8);
  if ( *a3 != *(_QWORD *)(v10 + 208) && (a3[6] & 0x100000000000000LL) == 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_4be82b4008bd384d93a73960b5ef476d_Traceguids);
    }
    goto LABEL_33;
  }
  v12 = *(unsigned int *)(v10 + 120);
  if ( a1 != (_DWORD)v12 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_idqd(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v12);
    }
    goto LABEL_33;
  }
  if ( a1 == 4 )
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, 4LL, a4, a5);
  else
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  v14 = v13;
  if ( !v13 )
  {
    SecurityRealmIdFromInFixedValues = (unsigned int *)IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 )
    {
LABEL_19:
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v20) )
        goto LABEL_34;
      memset(v22, 0, 0x42uLL);
      memset(v23, 0, 0x42uLL);
      v16 = 16;
      if ( SecurityRealmIdFromInFixedValues )
      {
        v17 = *((_QWORD *)SecurityRealmIdFromInFixedValues + 1);
        if ( v17 )
        {
          v18 = 16LL;
          if ( *SecurityRealmIdFromInFixedValues < 0x10 )
            v18 = *SecurityRealmIdFromInFixedValues;
          WfpBytesToString(v18, v17, (__int64)v22);
        }
      }
      if ( v6 )
      {
        if ( v5 < 0x10 )
          v16 = v5;
        WfpBytesToString(v16, v6, (__int64)v23);
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_iq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
LABEL_33:
      v14 = WfpReportAppErrorAsNtStatus(
              (__int64)v11,
              (int)"IPSecValidateNLInfoOnInboundTransportModePacket",
              -1070202877);
LABEL_34:
      if ( !v14 )
        goto LABEL_36;
      goto LABEL_35;
    }
    v14 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v20);
    if ( !v14 )
    {
      v6 = v21;
      v5 = v20;
      goto LABEL_19;
    }
  }
LABEL_35:
  _InterlockedIncrement(&dword_1C01CBC3C);
LABEL_36:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v21);
  if ( v14 )
    WfpReportErrorIPSec(v14, (int)"IPSecValidateNLInfoOnInboundTransportModePacket");
  return v14;
}
