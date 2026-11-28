/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022945C
 * Callers:
 *     IPSecReceiveOffload @ 0x1C0225CC0 (IPSecReceiveOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0180344 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecClearSaOffload @ 0x1C0225004 (IPSecClearSaOffload.c)
 */

__int64 __fastcall IPSecProcessNdisReceiveOffloadInfoV2(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  bool v12; // zf
  struct _LOCK_STATE_EX v13; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v14; // [rsp+70h] [rbp+18h] BYREF

  if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v13);
    v8 = a2;
    if ( (*(_DWORD *)(a2 + 464) & 2) != 0 )
      v8 = *(_QWORD *)(a2 + 8);
    v14 = (volatile signed __int32 *)v8;
    if ( v8 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v8);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v13);
      IPsecFindAndDeleteSaFromSaList(a2, v9);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_c410b7d6d59035100131b4b25a0c0756_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v8 + 216));
      }
      IPSecClearSaOffload(v8, 4u);
      IPSecDeRefSa(v10, &v14);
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
          (__int64)&WPP_c410b7d6d59035100131b4b25a0c0756_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v13);
    }
    IPSecClearSaOffload(a2, 4u);
  }
  result = (*(unsigned __int8 *)(a1 + 152) >> 1) & 1;
  *a3 = (*(_BYTE *)(a1 + 152) & 2) != 0;
  if ( (_WORD)result )
  {
    v12 = (*(_DWORD *)(a1 + 240) & 0x10000) == 0;
    result = *(unsigned __int16 *)(a1 + 154);
    *a4 = result;
    if ( !v12 )
    {
      result = IpSecGetSecurityContext(a1);
      *(_DWORD *)result |= 0x4000u;
    }
  }
  return result;
}
