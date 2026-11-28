/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C00A1780
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00A028C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00A6948 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppTraceAddressLifetimes @ 0x1C00A94E4 (IppTraceAddressLifetimes.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00ACB78 (IppUpdateOnLinkRouteForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  _BYTE *v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  __int64 v10; // rsi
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
  char v26; // r8
  char v27; // r9
  char v28; // r10
  char v29; // r8
  unsigned int v30; // edx
  int v31; // eax
  int v32; // ebx
  unsigned __int16 v34; // ax
  __int16 v35; // si
  __int16 v36; // ax
  __int16 v37; // si
  bool v38; // cc
  __int16 v39; // si
  unsigned __int16 v40; // ax
  __int64 v41; // rcx
  __int16 v42; // bx
  __int16 v43; // bx
  __int16 v44; // cx
  int v45; // [rsp+70h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-90h] BYREF
  __int64 v47; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  char v50; // [rsp+110h] [rbp+8h]

  v3 = &IpDefaultLocalUnicastAddressRw;
  v45 = 0;
  v50 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(v5 + 8);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  v47 = v8;
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(_BYTE **)(a1 + 32);
  RtlAcquireWriteLock(v6 + 384, &LockHandle);
  v10 = v4 + 8;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v6, v10);
  v46 = AddressOnInterface;
  v12 = *(_DWORD *)(a1 + 48);
  if ( !v12 )
  {
LABEL_11:
    if ( AddressOnInterface )
      goto LABEL_12;
LABEL_31:
    v32 = v45;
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
      v14 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
    else
      v14 = (unsigned __int8)v14;
    v15 = IppFindOrCreateLocalAddress(
            v8,
            v10,
            a2,
            v6,
            *(_BYTE *)(v5 + 60),
            *(_DWORD *)v3,
            *((_DWORD *)v3 + 1),
            v14,
            v13,
            0LL,
            0,
            v5,
            &v46);
    AddressOnInterface = v46;
    v45 = v15;
    if ( v15 < 0 )
      v5 = 0LL;
    else
      v50 = 1;
    goto LABEL_11;
  }
LABEL_12:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_31;
  v16 = v50;
  if ( v50 )
    *(_DWORD *)(AddressOnInterface + 168) = -1;
  v17 = v3[16];
  if ( v17 == 0xFF )
    goto LABEL_17;
  v18 = *(_DWORD *)(AddressOnInterface + 156);
  v19 = v17;
  if ( v17 == v18 )
    goto LABEL_17;
  v34 = *(_WORD *)(AddressOnInterface + 56);
  *(_DWORD *)(AddressOnInterface + 156) = v19;
  v35 = v34 >> 4;
  v36 = v34 & 0xFFEF;
  v37 = v35 & 1;
  v38 = *(_DWORD *)(AddressOnInterface + 104) < 3;
  *(_WORD *)(AddressOnInterface + 56) = v36;
  if ( v38 || (v36 & 8) == 0 )
  {
LABEL_50:
    v16 = v50;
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
    v26 = v3[17];
    if ( v26 == -1 || (*(_WORD *)(AddressOnInterface + 56) & 1) == (v26 != 0) )
    {
      v27 = 0;
      v28 = 0;
    }
    else
    {
      v44 = *(_WORD *)(AddressOnInterface + 56) ^ ((v26 != 0) ^ *(_WORD *)(AddressOnInterface + 56)) & 1;
      *(_WORD *)(AddressOnInterface + 56) = v44;
      if ( (v44 & 1) == 0 )
        *(_WORD *)(AddressOnInterface + 56) = v44 & 0xFF7F;
      v28 = 1;
      v27 = 1;
    }
    v29 = v3[24];
    if ( v29 != -1 )
    {
      v30 = *(unsigned __int16 *)(AddressOnInterface + 56);
      if ( (v30 & 1) != 0 && ((v30 >> 7) & 1) != (v29 != 0) )
      {
        v28 = 1;
        *(_WORD *)(AddressOnInterface + 56) = v30 ^ (v30 ^ ((v29 != 0) << 7)) & 0x80;
      }
    }
    v31 = *((_DWORD *)v3 + 5);
    if ( v31 != -1 )
    {
      *(_DWORD *)(AddressOnInterface + 168) = v31;
      v27 = 1;
    }
    if ( v27 )
    {
      _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(AddressOnInterface + 8) + 20LL), 1u);
      AddressOnInterface = v46;
    }
    if ( !v16 )
    {
      if ( v28 )
        IppNotifyAddressChange(AddressOnInterface, 0LL);
      IppHandleAddressLifetimeTimeout(AddressOnInterface, v9);
    }
    goto LABEL_31;
  }
  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v6 + 192LL, &v48);
  v39 = 16 * v37;
  v32 = IppUpdateOnLinkRouteForAddress(v47, AddressOnInterface, 6LL);
  v45 = v32;
  *(_DWORD *)(AddressOnInterface + 156) = v18;
  if ( v32 >= 0 )
  {
    v40 = *(_WORD *)(AddressOnInterface + 56);
    v41 = v47;
    *(_WORD *)(AddressOnInterface + 56) = v40 ^ ((unsigned __int8)v40 ^ (unsigned __int8)v39) & 0x10;
    v42 = (v40 >> 4) & 1;
    IppUpdateOnLinkRouteForAddress(v41, AddressOnInterface, 3LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
    v43 = (*(_WORD *)(AddressOnInterface + 56) ^ (16 * v42)) & 0x10;
    *(_DWORD *)(AddressOnInterface + 156) = (unsigned __int8)v3[16];
    *(_WORD *)(AddressOnInterface + 56) ^= v43;
    goto LABEL_50;
  }
  *(_WORD *)(AddressOnInterface + 56) ^= (*(_WORD *)(AddressOnInterface + 56) ^ v39) & 0x10;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return (unsigned int)v32;
}
