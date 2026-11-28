/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C00059FC
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00055C8 (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     IppTraceAddressLifetimes @ 0x1C0018FB4 (IppTraceAddressLifetimes.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C001DE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00667B4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  _BYTE *v3; // r14
  __int64 v4; // rdi
  unsigned int v5; // ebp
  __int64 v6; // r15
  __int64 *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // r12
  __int64 v11; // rbx
  __int64 AddressOnInterface; // rdi
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  char v16; // bl
  unsigned __int8 v17; // al
  int v18; // r13d
  int v19; // r10d
  int v20; // r8d
  int v21; // r9d
  int v22; // ecx
  int v23; // edx
  unsigned int v24; // edx
  char v25; // r8
  char v26; // dl
  char v27; // r8
  char v28; // r9
  unsigned int v29; // edx
  int v30; // eax
  unsigned int v31; // ebx
  __int16 v33; // si
  bool v34; // cc
  __int16 v35; // bx
  int v36; // eax
  __int16 v37; // ax
  __int16 v38; // ax
  int v39; // [rsp+70h] [rbp-98h]
  __int64 v40; // [rsp+78h] [rbp-90h]
  __int64 v41; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v42; // [rsp+88h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  char v47; // [rsp+120h] [rbp+18h]
  char v48; // [rsp+128h] [rbp+20h]

  v3 = &IpDefaultLocalUnicastAddressRw;
  v39 = 0;
  v48 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 10;
  v6 = *(_QWORD *)(a1 + 56);
  v47 = 0;
  v7 = *(__int64 **)(v6 + 8);
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = *v7;
  v42 = v7;
  v10 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
  v40 = *(_QWORD *)(v9 + 40);
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(_BYTE **)(a1 + 32);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 48, &LockHandle);
  while ( *((_DWORD *)v7 + 98) )
    ;
  v11 = v4 + 8;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v7, v4 + 8);
  v41 = AddressOnInterface;
  v13 = *(_DWORD *)(a1 + 48);
  if ( !v13 )
  {
LABEL_13:
    if ( AddressOnInterface )
      goto LABEL_14;
LABEL_34:
    v31 = v39;
    goto LABEL_35;
  }
  if ( v13 <= 0 )
    goto LABEL_34;
  if ( v13 > 2 )
  {
    if ( v13 == 3 && AddressOnInterface )
      IppRemoveLocalAddressUnderLock(AddressOnInterface, 0LL);
    goto LABEL_34;
  }
  if ( !AddressOnInterface )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1LL);
    LOBYTE(v14) = v3[16];
    if ( (_BYTE)v14 == 0xFF )
      v14 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v40 + 16) + 6LL);
    else
      v14 = (unsigned __int8)v14;
    v15 = IppFindOrCreateLocalAddress(
            v40,
            v11,
            a2,
            v7,
            *(_BYTE *)(v6 + 60),
            *(_DWORD *)v3,
            *((_DWORD *)v3 + 1),
            v14,
            1,
            0LL,
            0,
            v6,
            &v41);
    AddressOnInterface = v41;
    v39 = v15;
    if ( v15 < 0 )
      v6 = 0LL;
    else
      v48 = 1;
    goto LABEL_13;
  }
LABEL_14:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_34;
  v16 = v48;
  if ( v48 )
    *(_DWORD *)(AddressOnInterface + 168) = -1;
  v17 = v3[16];
  if ( v17 == 0xFF )
    goto LABEL_19;
  v18 = *(_DWORD *)(AddressOnInterface + 156);
  if ( v17 == v18 )
    goto LABEL_19;
  v33 = *(_WORD *)(AddressOnInterface + 56);
  *(_DWORD *)(AddressOnInterface + 156) = v17;
  v34 = *(_DWORD *)(AddressOnInterface + 104) < 3;
  *(_WORD *)(AddressOnInterface + 56) = v33 & 0xFFEF;
  if ( v34 || (v33 & 8) == 0 )
    goto LABEL_19;
  RtlAcquireScalableWriteLockAtDpcLevel(*v42 + 192LL, &v43);
  v39 = IppUpdateOnLinkRouteForAddress(v40, AddressOnInterface, 6LL);
  v31 = v39;
  *(_DWORD *)(AddressOnInterface + 156) = v18;
  if ( v39 >= 0 )
  {
    v35 = *(_WORD *)(AddressOnInterface + 56);
    *(_WORD *)(AddressOnInterface + 56) = v35 ^ ((unsigned __int8)v33 ^ (unsigned __int8)v35) & 0x10;
    IppUpdateOnLinkRouteForAddress(v40, AddressOnInterface, 3LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
    v36 = (unsigned __int8)v3[16];
    *(_WORD *)(AddressOnInterface + 56) ^= (*(_WORD *)(AddressOnInterface + 56) ^ v35) & 0x10;
    v16 = v48;
    *(_DWORD *)(AddressOnInterface + 156) = v36;
LABEL_19:
    v19 = *(_DWORD *)(AddressOnInterface + 148);
    v20 = *(_DWORD *)(AddressOnInterface + 144);
    v21 = *(_DWORD *)(AddressOnInterface + 140);
    *(_DWORD *)(AddressOnInterface + 148) = v10;
    v22 = *((_DWORD *)v3 + 1);
    v23 = 2 * v22;
    if ( (unsigned int)(2 * v22) >> 1 != v22 )
      v23 = -1;
    *(_DWORD *)(AddressOnInterface + 140) = v23;
    v24 = 2 * *(_DWORD *)v3;
    if ( v24 >> 1 != *(_DWORD *)v3 )
      v24 = -1;
    *(_DWORD *)(AddressOnInterface + 144) = v24;
    IppTraceAddressLifetimes(v10, AddressOnInterface, v19, v21, v20);
    v25 = v3[17];
    if ( v25 == -1 || (*(_WORD *)(AddressOnInterface + 56) & 1) == (v25 != 0) )
    {
      v26 = 0;
    }
    else
    {
      v37 = *(_WORD *)(AddressOnInterface + 56) & 0xFFFE | (v25 != 0);
      *(_WORD *)(AddressOnInterface + 56) = v37;
      if ( !v25 )
        *(_WORD *)(AddressOnInterface + 56) = v37 & 0xFF7F;
      v26 = 1;
      v47 = 1;
      v5 = ((*(_WORD *)(AddressOnInterface + 56) & 1) == 0) + 5;
    }
    v27 = v3[24];
    v28 = v26;
    if ( v27 != -1 )
    {
      v29 = *(unsigned __int16 *)(AddressOnInterface + 56);
      if ( (v29 & 1) == 0 || ((v29 >> 7) & 1) == (v27 != 0) )
      {
        v26 = v47;
      }
      else
      {
        v38 = v29 & 0xFF7F | (v27 != 0 ? 0x80 : 0);
        v26 = 1;
        *(_WORD *)(AddressOnInterface + 56) = v38;
        v5 = 8 - ((v38 & 0x80u) != 0);
      }
    }
    v30 = *((_DWORD *)v3 + 5);
    if ( v30 != -1 )
    {
      *(_DWORD *)(AddressOnInterface + 168) = v30;
      v28 = 1;
    }
    if ( v28 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(AddressOnInterface + 8) + 20LL));
      AddressOnInterface = v41;
    }
    if ( !v16 )
    {
      if ( v26 )
        IppNotifyAddressChange(AddressOnInterface, 0LL, v5);
      IppHandleAddressLifetimeTimeout(AddressOnInterface, (unsigned int)v10);
    }
    goto LABEL_34;
  }
  *(_WORD *)(AddressOnInterface + 56) ^= (*(_WORD *)(AddressOnInterface + 56) ^ v33) & 0x10;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
LABEL_35:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v31;
}
