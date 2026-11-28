/*
 * XREFs of IPSecDestroySa @ 0x1C0207380
 * Callers:
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     IPSecUninitializePacketQueue @ 0x1C01789F8 (IPSecUninitializePacketQueue.c)
 *     WfpTraceActivityIdStop @ 0x1C01976D4 (WfpTraceActivityIdStop.c)
 *     IPsecDrainPendedPktQueue @ 0x1C0201B88 (IPsecDrainPendedPktQueue.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C0206C74 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C0207310 (IPSecDestroyFlowHandleList.c)
 *     IPsecDeleteSeqRange @ 0x1C02090CC (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C0209100 (IPsecFreeIPsecId.c)
 *     IPSecDeleteSaOffload @ 0x1C0210828 (IPSecDeleteSaOffload.c)
 *     IPsecFreePickledMemory @ 0x1C0214D88 (IPsecFreePickledMemory.c)
 */

__int64 __fastcall IPSecDestroySa(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // zf
  ULONG v7; // ecx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_44110c26f25e3669cea72d3f02511d6e_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  IPSecDeleteSaOffload(a1, 4LL);
  IPSecDestroyFlowHandleList(a1);
  if ( *(_QWORD *)(a1 + 192) )
  {
    IPSecCleanupSaSecurityOperationCryptoInfo(a1);
    IPsecFreePickledMemory(*(_QWORD *)(a1 + 192));
  }
  IPsecFreeIPsecId((void *)(a1 + 224));
  if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 472);
    if ( v2 )
    {
      while ( *(_DWORD *)(v2 + 8) )
        IPsecDeleteSeqRange(v2, v2);
      WfpNamedPoolFree(0x73697049u, (PVOID *)(a1 + 472));
    }
  }
  IPsecDrainPendedPktQueue(0xC00000E5, a1);
  if ( *(_DWORD *)(a1 + 912) )
    IPSecUninitializePacketQueue(a1 + 912);
  WfpTraceActivityIdStop(a1, v3, v4, v5);
  if ( *(_QWORD *)(a1 + 360) )
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 360));
  v6 = *(_DWORD *)(a1 + 120) == 4;
  v9 = a1;
  v7 = 1634939977;
  if ( !v6 )
    v7 = 1634940489;
  return WfpNamedPoolFree(v7, (PVOID *)&v9);
}
