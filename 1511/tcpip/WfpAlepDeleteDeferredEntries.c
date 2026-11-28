/*
 * XREFs of WfpAlepDeleteDeferredEntries @ 0x1C0079220
 * Callers:
 *     WfpAlepDeferredCleanupWorkQueueRoutine @ 0x1C00790D0 (WfpAlepDeferredCleanupWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall WfpAlepDeleteDeferredEntries(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  char *v4; // rbx
  __int64 ****v5; // rsi
  bool v6; // zf
  __int64 ***v7; // rdi
  __int64 **v8; // rax
  __int64 ***v9; // rcx
  signed __int32 v10; // edx
  volatile signed __int32 *v11; // rax
  char v12; // r9
  signed __int32 v13; // edx
  unsigned __int32 v14; // ecx
  bool v15; // bl
  _DWORD *v16; // rcx
  __int64 *v17; // rax
  __int64 *v18; // rcx
  char v19; // r9
  signed __int32 v20; // edx
  unsigned __int32 v21; // ecx
  __int64 *v23; // [rsp+20h] [rbp-30h] BYREF
  __int64 **v24; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+30h] BYREF
  volatile signed __int32 *v27; // [rsp+88h] [rbp+38h]

  v24 = &v23;
  v23 = (__int64 *)&v23;
  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(remoteEndpointTableLock, &LockState, 0);
  if ( !v2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v3 = 4;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 512), &LockHandle);
  HIDWORD(v27) = 0;
  LODWORD(v27) = 0xF4240 / KeQueryTimeIncrement();
  v4 = (char *)v27 + MEMORY[0xFFFFF78000000320];
  v5 = (__int64 ****)(a1 + 520);
  while ( 1 )
  {
    v6 = *v5 == (__int64 ***)v5;
    if ( *v5 == (__int64 ***)v5 )
      break;
    v7 = *v5;
    v8 = **v5;
    if ( (*v5)[1] != (__int64 **)v5 || v8[1] != (__int64 *)v7 )
      __fastfail(3u);
    *v5 = (__int64 ***)v8;
    v8[1] = (__int64 *)v5;
    v9 = (__int64 ***)v24;
    *v7 = &v23;
    v7[1] = (__int64 **)v9;
    if ( *v9 != &v23 )
      __fastfail(3u);
    *v9 = (__int64 **)v7;
    v24 = (__int64 **)v7;
    v7[11] = (__int64 **)(v7 + 10);
    v7[10] = (__int64 **)(v7 + 10);
    RtlRemoveEntryHashTable(&remoteEndpointTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 7), 0LL);
    v27 = (volatile signed __int32 *)(v7 - 46);
    while ( 1 )
    {
      v10 = *v27;
      if ( (*v27 & 1) == 0 )
        break;
      if ( v10 == _InterlockedCompareExchange(v27, v10 & 0xFFFFFFFE, v10) )
      {
        if ( (v10 & 0xFFFFFFFC) == 0 && (v10 & 2) != 1 )
          (*((void (__fastcall **)(_QWORD))v27 + 2))(*((_QWORD *)v27 + 1));
        break;
      }
    }
    v11 = (volatile signed __int32 *)*(v7 - 27);
    if ( v11 )
      _InterlockedDecrement(v11);
    v27 = (volatile signed __int32 *)(v7 - 46);
    v12 = *((_BYTE *)v7 - 364);
    do
    {
      v14 = *v27 & 3 | (4 * ((unsigned __int32)*v27 >> 2) - 4);
      if ( v12 && ((4 * ((unsigned __int32)*v27 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v14 |= 2u;
      v13 = *v27;
    }
    while ( v13 != _InterlockedCompareExchange(v27, v14, v13) );
    if ( (v14 & 0xFFFFFFFC) == 0 && (v14 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v27 + 2))(*((_QWORD *)v27 + 1));
    if ( MEMORY[0xFFFFF78000000320] > (__int64)v4 )
    {
      v6 = *v5 == (__int64 ***)v5;
      break;
    }
  }
  v15 = v6;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( gWfpPerProContext )
  {
    v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v16 == 4 )
      *v16 = 0;
  }
  NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
  while ( 1 )
  {
    v17 = v23;
    if ( v23 == (__int64 *)&v23 )
      break;
    v18 = (__int64 *)*v23;
    if ( (__int64 **)v23[1] != &v23 || (__int64 *)v18[1] != v23 )
      __fastfail(3u);
    v23 = (__int64 *)*v23;
    v27 = (volatile signed __int32 *)(v17 - 46);
    v18[1] = (__int64)&v23;
    v19 = *((_BYTE *)v17 - 364);
    do
    {
      v21 = *v27 & 3 | (4 * ((unsigned __int32)*v27 >> 2) - 4);
      if ( v19 && ((4 * ((unsigned __int32)*v27 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v21 |= 2u;
      v20 = *v27;
    }
    while ( v20 != _InterlockedCompareExchange(v27, v21, v20) );
    if ( (v21 & 0xFFFFFFFC) == 0 && (v21 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v27 + 2))(*((_QWORD *)v27 + 1));
  }
  return v15;
}
