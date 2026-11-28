/*
 * XREFs of USBPORT_RootHub_StandardCommand @ 0x1C000B060
 * Callers:
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C0017070 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C000DA4C (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000DA58 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     MPf_SetWakeOnConnect @ 0x1C001A79C (MPf_SetWakeOnConnect.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022680 (memmove.c)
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
  KSPIN_LOCK *v20; // rdi
  KIRQL v21; // al
  __int64 v22; // rdx
  KIRQL v23; // bl
  __int16 v25; // ax
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned int v29; // esi
  __int64 v30; // r8
  __int64 v31; // rdx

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
        v28 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD *))(v4[137] + 312LL))(
                v4[136],
                a3,
                v11,
                RootHubPdoExt);
        *a4 = 2;
        return (unsigned int)USBPORT_MiniportStatus_TO_RHStatus(v28);
      }
      return v9;
    case 1:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      v20 = v4 + 588;
      v21 = KeAcquireSpinLockRaiseToDpc(v4 + 588);
      v22 = 0LL;
LABEL_25:
      v23 = v21;
      v9 = MPf_SetWakeOnConnect(v4, v22);
      KeReleaseSpinLock(v20, v23);
      return v9;
    case 3:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      v20 = v4 + 588;
      v21 = KeAcquireSpinLockRaiseToDpc(v4 + 588);
      v22 = 1LL;
      goto LABEL_25;
    case 5:
      if ( *(_WORD *)(a2 + 4) )
        return v9;
      if ( *(_WORD *)(a2 + 6) )
        return v9;
      if ( *(char *)a2 < 0 )
        return v9;
      v9 = 0;
      *(_WORD *)(RootHubPdoExt[128] + 4LL) = *(unsigned __int8 *)(a2 + 2);
      v31 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v31 + 40) )
        return v9;
      v27 = *(_QWORD *)(v31 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
      *(_DWORD *)v27 = 1145131890;
      *(_QWORD *)(v27 + 8) = 0LL;
      goto LABEL_35;
    case 6:
      v15 = *(_BYTE *)(a2 + 2);
      if ( *(_BYTE *)(a2 + 3) == 1 )
      {
        if ( v15 || *(char *)a2 >= 0 )
          return v9;
        v30 = *(_QWORD *)(a1 + 64);
        v18 = (const void *)RootHubPdoExt[131];
        v17 = 18;
        if ( !*(_QWORD *)(v30 + 40) )
          goto LABEL_15;
        v19 = *(_QWORD *)(v30 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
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
    v25 = *(_WORD *)(a2 + 2);
    if ( v25 != 35 )
    {
      if ( v25 )
        return v9;
    }
    v9 = 0;
    *((_BYTE *)v13 + 1040) = *(_BYTE *)(a2 + 2);
    v26 = *(_QWORD *)(a1 + 64);
    if ( !*(_QWORD *)(v26 + 40) )
      return v9;
    v27 = *(_QWORD *)(v26 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v27 = 1128616818;
    *(_QWORD *)(v27 + 8) = *((unsigned __int8 *)v13 + 1040);
LABEL_35:
    *(_QWORD *)(v27 + 16) = 0LL;
    *(_QWORD *)(v27 + 24) = 0LL;
    return v9;
  }
  if ( !*(_WORD *)(a2 + 2) && !*(_WORD *)(a2 + 4) )
  {
    v29 = 1;
    if ( *(_WORD *)(a2 + 6) == 1 && *(char *)a2 < 0 )
    {
      if ( !*a4 )
        v29 = *a4;
      memmove(a3, RootHubPdoExt + 130, v29);
      *a4 = v29;
      return 0;
    }
  }
  return v9;
}
