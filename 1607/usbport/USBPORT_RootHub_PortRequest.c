/*
 * XREFs of USBPORT_RootHub_PortRequest @ 0x1C000D860
 * Callers:
 *     USBPORT_RootHub_ClassCommand @ 0x1C00185F0 (USBPORT_RootHub_ClassCommand.c)
 * Callees:
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0007670 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C000DA4C (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000DA58 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_RootHub_PortRequest(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // r14
  __int64 RootHubPdoExt; // rax
  unsigned __int16 v8; // si
  __int64 v9; // r13
  __int64 (__fastcall **v10)(_QWORD, _QWORD, _QWORD, _QWORD); // rbp
  KIRQL v11; // al
  __int64 v12; // r8
  unsigned int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // ebx
  KSPIN_LOCK *v17; // rbp
  int v18; // ebx
  int v19; // ebx
  unsigned int v20; // eax
  unsigned int v21; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  KSPIN_LOCK *SpinLock; // [rsp+68h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v8 = *(_WORD *)(a2 + 4);
  v9 = RootHubPdoExt;
  v10 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD))(v3 + 1096);
  SpinLock = (KSPIN_LOCK *)(v3 + 4704);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  LOBYTE(v14) = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1296257906;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  if ( !v8 || v8 > *(unsigned __int8 *)(*(_QWORD *)(v9 + 1064) + 2LL) )
  {
    v17 = (KSPIN_LOCK *)(v3 + 4704);
    v21 = 2;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(v3 + 6004) )
  {
    if ( v8 > 0x10u )
      goto LABEL_16;
    if ( a3 > 6 )
    {
      v30 = a3 - 7;
      if ( !v30 )
        goto LABEL_16;
      v28 = v30 - 1;
      if ( !v28 )
      {
        v12 = v8 - 1;
        *(_DWORD *)(v3 + 4 * v12 + 6008) &= ~0x10000u;
        goto LABEL_26;
      }
    }
    else
    {
      if ( a3 == 6 )
        goto LABEL_16;
      if ( !a3 )
        goto LABEL_16;
      v27 = a3 - 1;
      if ( !v27 )
        goto LABEL_16;
      v28 = v27 - 1;
      if ( !v28 )
        goto LABEL_16;
    }
    v29 = v28 - 1;
    if ( !v29 || (unsigned int)(v29 - 1) < 2 )
      goto LABEL_16;
    goto LABEL_38;
  }
  if ( a3 > 6 )
  {
    v23 = a3 - 7;
    if ( !v23 )
    {
      v20 = v10[49](*(_QWORD *)(v3 + 1088), v8, v12, v14);
      goto LABEL_15;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( !v25 )
      {
        v20 = v10[51](*(_QWORD *)(v3 + 1088), v8, v12, v14);
        goto LABEL_15;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v20 = v10[52](*(_QWORD *)(v3 + 1088), v8, v12, v14);
        goto LABEL_15;
      }
      if ( v26 == 1 )
      {
        v20 = v10[53](*(_QWORD *)(v3 + 1088), v8, v12, v14);
        goto LABEL_15;
      }
LABEL_38:
      v13 = 5;
      goto LABEL_16;
    }
    if ( v8 <= 0x10u )
      *(_DWORD *)(v3 + 4LL * (v8 - 1) + 6008) &= ~0x10000u;
LABEL_26:
    v20 = v10[50](*(_QWORD *)(v3 + 1088), v8, v12, v14);
    goto LABEL_15;
  }
  if ( a3 == 6 )
  {
    v20 = v10[48](*(_QWORD *)(v3 + 1088), v8, v12, v14);
    goto LABEL_15;
  }
  if ( !a3 )
  {
    v20 = v10[42](*(_QWORD *)(v3 + 1088), v8, v12, v14);
    goto LABEL_15;
  }
  v16 = a3 - 1;
  if ( v16 )
  {
    v18 = v16 - 1;
    if ( !v18 )
    {
      v20 = v10[44](*(_QWORD *)(v3 + 1088), v8, v12, v14);
      goto LABEL_15;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v20 = v10[45](*(_QWORD *)(v3 + 1088), v8, v12, v14);
LABEL_15:
      v13 = v20;
LABEL_16:
      v17 = (KSPIN_LOCK *)(v3 + 4704);
      goto LABEL_17;
    }
    v31 = v19 - 1;
    if ( !v31 )
    {
      v20 = v10[46](*(_QWORD *)(v3 + 1088), v8, v12, v14);
      goto LABEL_15;
    }
    if ( v31 == 1 )
    {
      v20 = v10[47](*(_QWORD *)(v3 + 1088), v8, v12, v14);
      goto LABEL_15;
    }
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(v3 + 1320) & 0x10) == 0 )
  {
    v20 = v10[43](*(_QWORD *)(v3 + 1088), v8, v12, v14);
    goto LABEL_15;
  }
  v17 = (KSPIN_LOCK *)(v3 + 4704);
  KeReleaseSpinLock(SpinLock, v11);
  v13 = USBPORT_RootHub_PowerUsb2Port(a1, v8);
  KeAcquireSpinLockRaiseToDpc(SpinLock);
LABEL_17:
  v21 = USBPORT_MiniportStatus_TO_RHStatus(v13);
LABEL_18:
  KeReleaseSpinLock(v17, v14);
  return v21;
}
