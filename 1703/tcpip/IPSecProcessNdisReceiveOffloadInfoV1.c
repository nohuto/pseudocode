/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0228D3C
 * Callers:
 *     IPSecReceiveOffload @ 0x1C0225CC0 (IPSecReceiveOffload.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecClearSaOffload @ 0x1C0225004 (IPSecClearSaOffload.c)
 */

__int16 __fastcall IPSecProcessNdisReceiveOffloadInfoV1(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int16 result; // ax
  struct _LOCK_STATE_EX v11; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+60h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a1 + 152) & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v11);
    v8 = a2;
    if ( (*(_DWORD *)(a2 + 464) & 2) != 0 )
      v8 = *(_QWORD *)(a2 + 8);
    v12 = (volatile signed __int32 *)v8;
    if ( v8 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v8);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v11);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_ec9d5493013633d94482df62845beb08_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v8 + 216));
      }
      IPSecClearSaOffload(v8, 0);
      IPSecDeRefSa(v9, &v12);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_ec9d5493013633d94482df62845beb08_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v11);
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
