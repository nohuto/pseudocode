/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C01F3AF4
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C01F38A4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecAreBlobsEqual @ 0x1C016AACC (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C016AE40 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_idqd @ 0x1C016B544 (WPP_SF_idqd.c)
 *     WPP_SF_qq @ 0x1C016B5B4 (WPP_SF_qq.c)
 *     WPP_SF_iq @ 0x1C016B5FC (WPP_SF_iq_ea_1C016B5FC.c)
 *     WfpBytesToString @ 0x1C0187F38 (WfpBytesToString.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C01F3D44 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C01F3E94 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacket(
        unsigned int a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rdx
  unsigned int *v8; // rdi
  __int64 v9; // r14
  TraceLoggingHProvider v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  const void **SecurityRealmIdFromInFixedValues; // rax
  const void **v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rdx
  _WORD v19[40]; // [rsp+40h] [rbp-E8h] BYREF
  _WORD v20[40]; // [rsp+90h] [rbp-98h] BYREF

  v6 = a1;
  v8 = 0LL;
  v9 = *(_QWORD *)(a5 + 8);
  if ( *a3 != *(_QWORD *)(v9 + 208) && (a3[6] & 0x100000000000000LL) == 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids);
    }
    goto LABEL_29;
  }
  v11 = *(unsigned int *)(v9 + 120);
  if ( a1 != (_DWORD)v11 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_idqd(*((_QWORD *)WPP_GLOBAL_Control + 3), v6, v11);
    }
    goto LABEL_29;
  }
  if ( a1 == 4 )
    v12 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, 4LL, a4, a5);
  else
    v12 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  v13 = v12;
  if ( !v12 )
  {
    SecurityRealmIdFromInFixedValues = (const void **)IPSecGetSecurityRealmIdFromInFixedValues(a2);
    v15 = SecurityRealmIdFromInFixedValues;
    if ( a4 )
      v8 = (unsigned int *)(a4 + 232);
    if ( (unsigned int)IPSecAreBlobsEqual(SecurityRealmIdFromInFixedValues, (__int64)v8) )
    {
LABEL_30:
      if ( !v13 )
        return v13;
      goto LABEL_31;
    }
    memset(v19, 0, 66);
    memset(v20, 0, 66);
    if ( v15 )
    {
      v16 = (__int64)v15[1];
      if ( v16 )
        WfpBytesToString(*(unsigned int *)v15, v16, (__int64)v19);
    }
    if ( v8 )
    {
      v17 = *((_QWORD *)v8 + 1);
      if ( v17 )
        WfpBytesToString(*v8, v17, (__int64)v20);
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_iq(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
LABEL_29:
    v13 = WfpReportAppErrorAsNtStatus((__int64)v10, (int)"IPSecValidateNLInfoOnInboundTransportModePacket", -1070202877);
    goto LABEL_30;
  }
LABEL_31:
  _InterlockedIncrement(&dword_1C01BAA1C);
  if ( v13 )
    WfpReportErrorIPSec(v13, "IPSecValidateNLInfoOnInboundTransportModePacket");
  return v13;
}
