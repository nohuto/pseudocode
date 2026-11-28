/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C008C838
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C008C7DC (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppTraceAddressLifetimes @ 0x1C0088C48 (IppTraceAddressLifetimes.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C008B178 (IppUpdateOnLinkRouteForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  unsigned __int8 *v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rbp
  PRTL_AVL_TABLE *v6; // rbx
  __int64 v7; // rdx
  _RTL_BALANCED_LINKS *RightChild; // r12
  unsigned __int64 v9; // r15
  char *v10; // rsi
  __int64 AddressOnInterface; // rdi
  int v12; // eax
  char v13; // r10
  int v14; // ecx
  int v15; // eax
  char v16; // si
  unsigned __int8 v17; // al
  int v18; // r12d
  int v19; // ecx
  int v20; // r8d
  int v21; // r10d
  int v22; // r9d
  int v23; // ecx
  int v24; // edx
  unsigned int v25; // edx
  int v26; // r8d
  char v27; // r9
  char v28; // r10
  unsigned int v29; // edx
  int v30; // eax
  int v31; // ebx
  unsigned __int16 v33; // ax
  __int16 v34; // si
  __int16 v35; // ax
  __int16 v36; // si
  bool v37; // cc
  __int16 v38; // si
  unsigned __int16 v39; // ax
  __int64 v40; // rcx
  __int16 v41; // bx
  __int16 v42; // bx
  __int16 v43; // cx
  int v44; // [rsp+70h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  _RTL_BALANCED_LINKS *v46; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  char v49; // [rsp+110h] [rbp+8h]

  v3 = (unsigned __int8 *)&IpDefaultLocalUnicastAddressRw;
  v44 = 0;
  v49 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(PRTL_AVL_TABLE **)(v5 + 8);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  RightChild = (*v6)[1].BalancedRoot.RightChild;
  v9 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  v46 = RightChild;
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(unsigned __int8 **)(a1 + 32);
  RtlAcquireWriteLock((__int64)(v6 + 47), &LockHandle);
  v10 = (char *)(v4 + 8);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v6, v10);
  v45 = AddressOnInterface;
  v12 = *(_DWORD *)(a1 + 48);
  if ( !v12 )
  {
LABEL_11:
    if ( AddressOnInterface )
      goto LABEL_12;
LABEL_31:
    v31 = v44;
    goto LABEL_32;
  }
  if ( v12 <= 0 )
    goto LABEL_31;
  if ( v12 > 2 )
  {
    if ( v12 == 3 && AddressOnInterface )
      IppRemoveLocalAddressUnderLock(AddressOnInterface, 0LL);
    goto LABEL_31;
  }
  if ( !AddressOnInterface )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    LOBYTE(v14) = v3[16];
    if ( (_BYTE)v14 == 0xFF )
      v14 = 8 * HIWORD(RightChild->RightChild->Parent);
    else
      v14 = (unsigned __int8)v14;
    v15 = IppFindOrCreateLocalAddress(
            RightChild,
            (__int64)v10,
            a2,
            (__int64)v6,
            *(_BYTE *)(v5 + 60),
            *(_DWORD *)v3,
            *((_DWORD *)v3 + 1),
            v14,
            v13,
            0LL,
            0,
            v5,
            &v45);
    AddressOnInterface = v45;
    v44 = v15;
    if ( v15 < 0 )
      v5 = 0LL;
    else
      v49 = 1;
    goto LABEL_11;
  }
LABEL_12:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_31;
  v16 = v49;
  if ( v49 )
    *(_DWORD *)(AddressOnInterface + 168) = -1;
  v17 = v3[16];
  if ( v17 == 0xFF )
    goto LABEL_17;
  v18 = *(_DWORD *)(AddressOnInterface + 156);
  v19 = v17;
  if ( v17 == v18 )
    goto LABEL_17;
  v33 = *(_WORD *)(AddressOnInterface + 56);
  *(_DWORD *)(AddressOnInterface + 156) = v19;
  v34 = v33 >> 4;
  v35 = v33 & 0xFFEF;
  v36 = v34 & 1;
  v37 = *(_DWORD *)(AddressOnInterface + 104) < 3;
  *(_WORD *)(AddressOnInterface + 56) = v35;
  if ( v37 || (v35 & 8) == 0 )
  {
LABEL_50:
    v16 = v49;
LABEL_17:
    v20 = *(_DWORD *)(AddressOnInterface + 148);
    v21 = *(_DWORD *)(AddressOnInterface + 144);
    v22 = *(_DWORD *)(AddressOnInterface + 140);
    *(_DWORD *)(AddressOnInterface + 148) = v9;
    v23 = *((_DWORD *)v3 + 1);
    v24 = 2 * v23;
    if ( (unsigned int)(2 * v23) >> 1 != v23 )
      v24 = -1;
    *(_DWORD *)(AddressOnInterface + 140) = v24;
    v25 = 2 * *(_DWORD *)v3;
    if ( v25 >> 1 != *(_DWORD *)v3 )
      v25 = -1;
    *(_DWORD *)(AddressOnInterface + 144) = v25;
    IppTraceAddressLifetimes(v9, AddressOnInterface, v20, v22, v21);
    LOBYTE(v26) = v3[17];
    if ( (_BYTE)v26 == 0xFF || (*(_WORD *)(AddressOnInterface + 56) & 1) == ((_BYTE)v26 != 0) )
    {
      v27 = 0;
      v28 = 0;
    }
    else
    {
      v43 = *(_WORD *)(AddressOnInterface + 56) ^ (((_BYTE)v26 != 0) ^ *(_WORD *)(AddressOnInterface + 56)) & 1;
      *(_WORD *)(AddressOnInterface + 56) = v43;
      if ( (v43 & 1) == 0 )
        *(_WORD *)(AddressOnInterface + 56) = v43 & 0xFF7F;
      v28 = 1;
      v27 = 1;
    }
    LOBYTE(v26) = v3[24];
    if ( (_BYTE)v26 != 0xFF )
    {
      v29 = *(unsigned __int16 *)(AddressOnInterface + 56);
      if ( (v29 & 1) != 0 && ((v29 >> 7) & 1) != ((_BYTE)v26 != 0) )
      {
        v28 = 1;
        *(_WORD *)(AddressOnInterface + 56) = v29 ^ (v29 ^ (((_BYTE)v26 != 0) << 7)) & 0x80;
      }
    }
    v30 = *((_DWORD *)v3 + 5);
    if ( v30 != -1 )
    {
      *(_DWORD *)(AddressOnInterface + 168) = v30;
      v27 = 1;
    }
    if ( v27 )
    {
      _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(AddressOnInterface + 8) + 4LL), 1u);
      AddressOnInterface = v45;
    }
    if ( !v16 )
    {
      if ( v28 )
        IppNotifyAddressChange(AddressOnInterface, 0, v26);
      IppHandleAddressLifetimeTimeout(AddressOnInterface, v9);
    }
    goto LABEL_31;
  }
  RtlAcquireScalableWriteLockAtDpcLevel((__int64)&(*v6)[1].FreeRoutine, &v47);
  v38 = 16 * v36;
  v31 = IppUpdateOnLinkRouteForAddress((__int64)v46, AddressOnInterface, 6);
  v44 = v31;
  *(_DWORD *)(AddressOnInterface + 156) = v18;
  if ( v31 >= 0 )
  {
    v39 = *(_WORD *)(AddressOnInterface + 56);
    v40 = (__int64)v46;
    *(_WORD *)(AddressOnInterface + 56) = v39 ^ ((unsigned __int8)v39 ^ (unsigned __int8)v38) & 0x10;
    v41 = (v39 >> 4) & 1;
    IppUpdateOnLinkRouteForAddress(v40, AddressOnInterface, 3);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
    v42 = (*(_WORD *)(AddressOnInterface + 56) ^ (16 * v41)) & 0x10;
    *(_DWORD *)(AddressOnInterface + 156) = v3[16];
    *(_WORD *)(AddressOnInterface + 56) ^= v42;
    goto LABEL_50;
  }
  *(_WORD *)(AddressOnInterface + 56) ^= (*(_WORD *)(AddressOnInterface + 56) ^ v38) & 0x10;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return (unsigned int)v31;
}
