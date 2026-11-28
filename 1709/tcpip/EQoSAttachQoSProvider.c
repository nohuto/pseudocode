/*
 * XREFs of EQoSAttachQoSProvider @ 0x1C00B9C60
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 */

__int64 __fastcall EQoSAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  char *PoolWithTag; // rax
  char *v8; // rdi
  __int16 **v9; // r14
  NTSTATUS v10; // ebp
  __int16 *v11; // rdx
  __int16 v12; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  if ( &EQoSPacerContext != (struct _NPI_CLIENT_CHARACTERISTICS *)a2 )
    return 3221225488LL;
  v5 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(v5 + 4) != 1 )
    return 3221226169LL;
  v6 = *(_QWORD *)(v5 + 8) - 0x11D49B1AEB004A19LL;
  if ( *(_QWORD *)(v5 + 8) == 0x11D49B1AEB004A19LL )
    v6 = *(_QWORD *)(v5 + 16) + 0x43A688FBAFFFDC6FLL;
  if ( v6 )
    return 3221226169LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x63535145u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x30uLL);
  *((_QWORD *)v8 + 4) = NmrBindingHandle;
  *((_QWORD *)v8 + 5) = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 104), &LockHandle);
  while ( *(_DWORD *)(a2 + 112) )
    ;
  *(_QWORD *)(a2 + 88) = v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = (__int16 **)(v8 + 8);
  v10 = NmrClientAttachProvider(NmrBindingHandle, v8, *(const void **)(a2 + 80), (PVOID *)v8, (const void **)v8 + 1);
  if ( v10 >= 0 )
  {
    v11 = *v9;
    v12 = **v9;
    if ( v12 < 0 && v11[1] == 128 )
    {
      *(_DWORD *)(a2 + 96) = 2;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_c4bf63c5607a3f7cbf7e39d830bbb794_Traceguids,
        (unsigned __int16)v12,
        (unsigned __int16)v11[1]);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 104), &LockHandle);
  while ( *(_DWORD *)(a2 + 112) )
    ;
  *(_QWORD *)(a2 + 88) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag(v8, 0x63535145u);
  return (unsigned int)v10;
}
