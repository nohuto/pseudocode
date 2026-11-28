/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0187A20
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C0186B50 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecCacheSA @ 0x1C018D828 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C018DA04 (IPsecGetCachedSA.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0233CC0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0235238 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0235248 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstCachedSA(NET_BUFFER_LIST *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rbx
  PDEVICE_OBJECT v10; // rcx
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx
  _OWORD v14[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 CachedSA; // [rsp+90h] [rbp+18h] BYREF

  v5 = 0LL;
  CachedSA = IPsecGetCachedSA(a3, 26LL);
  v7 = CachedSA;
  if ( (unsigned int)IPSecIsInboundContextTunnel(a2) )
    v9 = *(_QWORD *)(a2 + 560);
  else
    v9 = *(_QWORD *)(a2 + 8);
  if ( !v7 || v7 != v9 )
  {
    if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v8) )
    {
      memset(v14, 0, sizeof(v14));
      v5 = IPSecFwParseTunneledInnerPkt5Tulple(a1, (_OWORD *)a2, v14);
      if ( v5 )
        goto LABEL_25;
      if ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(v14, 1LL, v9 + 376, *(_DWORD *)(v9 + 508) & 0x200) )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          goto LABEL_18;
        }
        v12 = 14;
LABEL_17:
        WPP_SF_d(
          *((_QWORD *)v11 + 3),
          v12,
          (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
          *(_DWORD *)(v9 + 216));
LABEL_18:
        v5 = WfpReportSysErrorAsNtStatus((__int64)v11, (int)"IPsecFwInboundVerifyPacketAgainstCachedSA", -1070202877);
        goto LABEL_25;
      }
    }
    else if ( v7 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_18;
      }
      v12 = 15;
      goto LABEL_17;
    }
    *(_DWORD *)(v9 + 508) |= 0x40u;
    IPsecCacheSA(a3, v9);
    goto LABEL_25;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
      *(_DWORD *)(v9 + 216));
  }
LABEL_25:
  if ( v7 )
    IPSecDeRefSa(v10, &CachedSA);
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPsecFwInboundVerifyPacketAgainstCachedSA");
  return v5;
}
