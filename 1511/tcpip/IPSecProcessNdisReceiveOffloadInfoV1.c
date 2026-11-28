/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0202EF8
 * Callers:
 *     IPSecReceiveOffload @ 0x1C020014C (IPSecReceiveOffload.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0003074 (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     IPSecRefOffloadParams @ 0x1C01E943C (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C01F5F1C (IPSecDeRefSa.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1C01F68A0 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecClearSaOffload @ 0x1C01FF524 (IPSecClearSaOffload.c)
 */

__int16 __fastcall IPSecProcessNdisReceiveOffloadInfoV1(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  volatile signed __int32 *AssociatedOutboundSa; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int16 result; // ax
  struct _LOCK_STATE_EX v12; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+60h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a1 + 152) & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v12);
    AssociatedOutboundSa = (volatile signed __int32 *)IPSecGetAssociatedOutboundSa(a2);
    v13 = AssociatedOutboundSa;
    v9 = (__int64)AssociatedOutboundSa;
    if ( AssociatedOutboundSa )
    {
      IPSecRefOffloadParams(19LL, AssociatedOutboundSa);
      WfpReleaseFastReadLock(&gIPsecHashtableLock, &v12);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_e6b1704b5ac980b11fa66253cbcff3fb_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v9 + 216));
      }
      IPSecClearSaOffload(v9, 0);
      IPSecDeRefSa(v10, &v13);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_e6b1704b5ac980b11fa66253cbcff3fb_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastReadLock(&gIPsecHashtableLock, &v12);
    }
    IPSecClearSaOffload(a2, 0);
  }
  result = (*(_WORD *)(a1 + 152) >> 1) & 1;
  *a3 = result;
  if ( result )
  {
    result = *(_WORD *)(a1 + 154);
    *a4 = result;
  }
  return result;
}
