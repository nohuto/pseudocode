/*
 * XREFs of USBPORT_RootHub_StandardCommand @ 0x1C0008994
 * Callers:
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000EB10 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     MPf_SetWakeOnConnect @ 0x1C00069BC (MPf_SetWakeOnConnect.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C0009898 (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C00098A4 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 */

__int64 __fastcall USBPORT_RootHub_StandardCommand(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  _QWORD *v4; // r14
  unsigned int v9; // ebp
  _QWORD *RootHubPdoExt; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // r9
  __int64 v14; // rcx
  char v15; // dl
  __int64 v16; // r8
  unsigned int v17; // ebx
  const void *v18; // rdx
  __int64 v19; // rcx
  KIRQL v20; // bl
  __int16 v22; // ax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // esi
  __int64 v27; // r8
  __int64 v28; // rdx

  v4 = *(_QWORD **)(a1 + 64);
  v9 = 2;
  USBPORT_AssertSig((ULONG_PTR)v4);
  RootHubPdoExt = (_QWORD *)USBPORT_GetRootHubPdoExt(a1);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = RootHubPdoExt;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 1296257906;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  switch ( *(_BYTE *)(a2 + 1) )
  {
    case 0:
      if ( *a4 >= 2 && !*(_WORD *)(a2 + 2) && *(_WORD *)(a2 + 6) == 2 && !*(_WORD *)(a2 + 4) && *(char *)a2 < 0 )
      {
        v25 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD *))(v4[137] + 312LL))(
                v4[136],
                a3,
                v11,
                RootHubPdoExt);
        *a4 = 2;
        return (unsigned int)USBPORT_MiniportStatus_TO_RHStatus(v25);
      }
      return v9;
    case 1:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
LABEL_24:
      v20 = KeAcquireSpinLockRaiseToDpc(v4 + 588);
      v9 = MPf_SetWakeOnConnect((__int64)v4);
      KeReleaseSpinLock(v4 + 588, v20);
      return v9;
    case 3:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      goto LABEL_24;
    case 5:
      if ( *(_WORD *)(a2 + 4) )
        return v9;
      if ( *(_WORD *)(a2 + 6) )
        return v9;
      if ( *(char *)a2 < 0 )
        return v9;
      v9 = 0;
      *(_WORD *)(RootHubPdoExt[128] + 4LL) = *(unsigned __int8 *)(a2 + 2);
      v28 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v28 + 40) )
        return v9;
      v24 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_DWORD *)v24 = 1145131890;
      *(_QWORD *)(v24 + 8) = 0LL;
      goto LABEL_34;
    case 6:
      v15 = *(_BYTE *)(a2 + 2);
      if ( *(_BYTE *)(a2 + 3) == 1 )
      {
        if ( v15 || *(char *)a2 >= 0 )
          return v9;
        v27 = *(_QWORD *)(a1 + 64);
        v18 = (const void *)RootHubPdoExt[131];
        v17 = 18;
        if ( !*(_QWORD *)(v27 + 40) )
          goto LABEL_15;
        v19 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v19 = 1396983666;
        *(_QWORD *)(v19 + 16) = 18LL;
      }
      else
      {
        if ( *(_BYTE *)(a2 + 3) != 2 || v15 || *(char *)a2 >= 0 )
          return v9;
        v16 = *(_QWORD *)(a1 + 64);
        v17 = 25;
        v18 = (const void *)RootHubPdoExt[132];
        if ( !*(_QWORD *)(v16 + 40) )
          goto LABEL_15;
        v19 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v19 = 1396918130;
        *(_QWORD *)(v19 + 16) = 25LL;
      }
      *(_QWORD *)(v19 + 24) = 0LL;
      *(_QWORD *)(v19 + 8) = v18;
LABEL_15:
      if ( v18 )
      {
        if ( *a4 < v17 )
          v17 = *a4;
        memmove(a3, v18, v17);
        *a4 = v17;
        return 0;
      }
      return v9;
  }
  if ( *(_BYTE *)(a2 + 1) != 8 )
  {
    if ( *(_BYTE *)(a2 + 1) != 9 )
      return v9;
    if ( *(_WORD *)(a2 + 4) )
      return v9;
    if ( *(_WORD *)(a2 + 6) )
      return v9;
    if ( *(char *)a2 < 0 )
      return v9;
    v22 = *(_WORD *)(a2 + 2);
    if ( v22 != 35 )
    {
      if ( v22 )
        return v9;
    }
    v9 = 0;
    *((_BYTE *)v13 + 1040) = *(_BYTE *)(a2 + 2);
    v23 = *(_QWORD *)(a1 + 64);
    if ( !*(_QWORD *)(v23 + 40) )
      return v9;
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 1128616818;
    *(_QWORD *)(v24 + 8) = *((unsigned __int8 *)v13 + 1040);
LABEL_34:
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = 0LL;
    return v9;
  }
  if ( !*(_WORD *)(a2 + 2) && !*(_WORD *)(a2 + 4) )
  {
    v26 = 1;
    if ( *(_WORD *)(a2 + 6) == 1 && *(char *)a2 < 0 )
    {
      if ( !*a4 )
        v26 = *a4;
      memmove(a3, RootHubPdoExt + 130, v26);
      *a4 = v26;
      return 0;
    }
  }
  return v9;
}
