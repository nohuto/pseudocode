/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C022E9E4
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C022E6F4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecAreBlobsEqual @ 0x1C018B344 (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C018B6F8 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_idqd @ 0x1C018BF14 (WPP_SF_idqd.c)
 *     WPP_SF_qq @ 0x1C018BF8C (WPP_SF_qq.c)
 *     WPP_SF_iq @ 0x1C018BFDC (WPP_SF_iq_ea_1C018BFDC.c)
 *     WfpBytesToString @ 0x1C01B41E8 (WfpBytesToString.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C022EC5C (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C022EDAC (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacket(
        unsigned int a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // r15d
  __int64 v6; // rsi
  __int64 v8; // rdx
  __int64 v10; // r14
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int *SecurityRealmIdFromInFixedValues; // rdi
  __int64 v16; // rdx
  unsigned int v18; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v20[80]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v21[80]; // [rsp+A0h] [rbp-98h] BYREF

  v5 = 0;
  v6 = 0LL;
  v18 = 0;
  v8 = a1;
  v19 = 0LL;
  v10 = *(_QWORD *)(a5 + 8);
  if ( *a3 != *(_QWORD *)(v10 + 208) && (a3[6] & 0x100000000000000LL) == 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_ede92b3263f936b9afe3b5612085cc20_Traceguids);
    }
    goto LABEL_29;
  }
  v12 = *(unsigned int *)(v10 + 120);
  if ( a1 != (_DWORD)v12 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_idqd(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v12);
    }
    goto LABEL_29;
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
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v18) )
        goto LABEL_30;
      memset(v20, 0, 0x42uLL);
      memset(v21, 0, 0x42uLL);
      if ( SecurityRealmIdFromInFixedValues )
      {
        v16 = *((_QWORD *)SecurityRealmIdFromInFixedValues + 1);
        if ( v16 )
          WfpBytesToString(*SecurityRealmIdFromInFixedValues, v16, (__int64)v20);
      }
      if ( v6 )
        WfpBytesToString(v5, v6, (__int64)v21);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_iq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
LABEL_29:
      v14 = WfpReportAppErrorAsNtStatus(
              (__int64)v11,
              (int)"IPSecValidateNLInfoOnInboundTransportModePacket",
              -1070202877);
LABEL_30:
      if ( !v14 )
        goto LABEL_32;
      goto LABEL_31;
    }
    v14 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v18);
    if ( !v14 )
    {
      v6 = v19;
      v5 = v18;
      goto LABEL_19;
    }
  }
LABEL_31:
  _InterlockedIncrement(&dword_1C01F2CBC);
LABEL_32:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v19);
  if ( v14 )
    WfpReportErrorIPSec(v14, "IPSecValidateNLInfoOnInboundTransportModePacket");
  return v14;
}
