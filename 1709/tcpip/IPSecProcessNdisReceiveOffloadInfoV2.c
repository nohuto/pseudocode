/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C023D650
 * Callers:
 *     IPSecReceiveOffload @ 0x1C02398A0 (IPSecReceiveOffload.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C018EBE4 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecClearSaOffload @ 0x1C0238BF0 (IPSecClearSaOffload.c)
 */

__int16 __fastcall IPSecProcessNdisReceiveOffloadInfoV2(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _DWORD *SecurityContext; // rax
  bool v12; // zf
  struct _LOCK_STATE_EX v14; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+18h] BYREF

  if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
  {
    WfpAcquireFastReadLock(gIPsecHashtableLock, &v14);
    v8 = a2;
    if ( (*(_DWORD *)(a2 + 504) & 2) != 0 )
      v8 = *(_QWORD *)(a2 + 8);
    v15 = (volatile signed __int32 *)v8;
    if ( v8 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v8);
      WfpReleaseFastWriteLock(gIPsecHashtableLock, &v14);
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
      IPSecDeRefSa(v10, &v15);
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
      WfpReleaseFastWriteLock(gIPsecHashtableLock, &v14);
    }
    IPSecClearSaOffload(a2, 4u);
  }
  LOWORD(SecurityContext) = (*(_DWORD *)(a1 + 152) >> 1) & 1;
  *a3 = (_WORD)SecurityContext;
  if ( (_WORD)SecurityContext )
  {
    v12 = (*(_DWORD *)(a1 + 240) & 0x10000) == 0;
    LOWORD(SecurityContext) = *(_WORD *)(a1 + 154);
    *a4 = (_WORD)SecurityContext;
    if ( !v12 )
    {
      SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
      *SecurityContext |= 0x4000u;
    }
  }
  return (__int16)SecurityContext;
}
