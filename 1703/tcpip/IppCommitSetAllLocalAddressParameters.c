/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C009171C
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C0091D04 (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C005111C (IppFindAddressOnInterfaceExUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppTraceAddressLifetimes @ 0x1C0089CF8 (IppTraceAddressLifetimes.c)
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0093214 (IppUpdateOnLinkRouteForAddress.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  unsigned __int8 *v3; // r14
  __int64 v4; // rdi
  unsigned int v5; // r12d
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // rdx
  PRTL_AVL_TABLE v9; // rax
  unsigned __int64 v10; // r15
  __int64 v11; // rbx
  __int64 AddressOnInterface; // rdi
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  char v16; // bl
  unsigned __int8 v17; // al
  int v18; // r13d
  int v19; // ecx
  int v20; // r10d
  int v21; // r8d
  int v22; // r9d
  int v23; // ecx
  int v24; // edx
  unsigned int v25; // edx
  unsigned __int8 v26; // r8
  char v27; // dl
  unsigned __int8 v28; // r8
  char v29; // r9
  int v30; // eax
  int v31; // ebx
  unsigned int v33; // edx
  unsigned __int16 v34; // ax
  __int16 v35; // si
  __int16 v36; // ax
  __int16 v37; // si
  bool v38; // cc
  __int16 v39; // si
  __int16 v40; // bx
  int v41; // eax
  __int16 v42; // cx
  __int16 v43; // ax
  int v44; // [rsp+70h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-90h]
  __int64 v46; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v47; // [rsp+88h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  char v52; // [rsp+120h] [rbp+18h]
  char v53; // [rsp+128h] [rbp+20h]

  v3 = (unsigned __int8 *)&IpDefaultLocalUnicastAddressRw;
  v44 = 0;
  v53 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 10;
  v6 = *(_QWORD *)(a1 + 56);
  v52 = 0;
  v7 = *(_QWORD *)(v6 + 8);
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = *(PRTL_AVL_TABLE *)v7;
  v47 = (_QWORD *)v7;
  v10 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
  v45 = *(_QWORD *)&v9->WhichOrderedElement;
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(unsigned __int8 **)(a1 + 32);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 392) )
    ;
  v11 = v4 + 8;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((PRTL_AVL_TABLE *)v7, (char *)(v4 + 8));
  v46 = AddressOnInterface;
  v13 = *(_DWORD *)(a1 + 48);
  if ( !v13 )
  {
LABEL_13:
    if ( AddressOnInterface )
      goto LABEL_14;
LABEL_32:
    v31 = v44;
    goto LABEL_33;
  }
  if ( v13 <= 0 )
    goto LABEL_32;
  if ( v13 > 2 )
  {
    if ( v13 == 3 && AddressOnInterface )
      IppRemoveLocalAddressUnderLock(AddressOnInterface, 0LL);
    goto LABEL_32;
  }
  if ( !AddressOnInterface )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1);
    LOBYTE(v14) = v3[16];
    if ( (_BYTE)v14 == 0xFF )
      v14 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v45 + 16) + 6LL);
    else
      v14 = (unsigned __int8)v14;
    v15 = IppFindOrCreateLocalAddress(
            v45,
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
            &v46);
    AddressOnInterface = v46;
    v44 = v15;
    if ( v15 < 0 )
      v6 = 0LL;
    else
      v53 = 1;
    goto LABEL_13;
  }
LABEL_14:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_32;
  v16 = v53;
  if ( v53 )
    *(_DWORD *)(AddressOnInterface + 168) = -1;
  v17 = v3[16];
  if ( v17 == 0xFF )
    goto LABEL_19;
  v18 = *(_DWORD *)(AddressOnInterface + 156);
  v19 = v17;
  if ( v17 == v18 )
    goto LABEL_19;
  v34 = *(_WORD *)(AddressOnInterface + 56);
  *(_DWORD *)(AddressOnInterface + 156) = v19;
  v35 = v34 >> 4;
  v36 = v34 & 0xFFEF;
  v37 = v35 & 1;
  v38 = *(_DWORD *)(AddressOnInterface + 104) < 3;
  *(_WORD *)(AddressOnInterface + 56) = v36;
  if ( v38 || (v36 & 8) == 0 )
    goto LABEL_19;
  RtlAcquireScalableWriteLockAtDpcLevel(*v47 + 192LL, &v48);
  v39 = 16 * v37;
  v31 = IppUpdateOnLinkRouteForAddress(v45, AddressOnInterface, 6LL);
  v44 = v31;
  *(_DWORD *)(AddressOnInterface + 156) = v18;
  if ( v31 >= 0 )
  {
    v40 = *(_WORD *)(AddressOnInterface + 56);
    *(_WORD *)(AddressOnInterface + 56) = v39 | v40 & 0xFFEF;
    IppUpdateOnLinkRouteForAddress(v45, AddressOnInterface, 3LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
    v41 = v3[16];
    *(_WORD *)(AddressOnInterface + 56) ^= (*(_WORD *)(AddressOnInterface + 56) ^ v40) & 0x10;
    v16 = v53;
    *(_DWORD *)(AddressOnInterface + 156) = v41;
LABEL_19:
    v20 = *(_DWORD *)(AddressOnInterface + 148);
    v21 = *(_DWORD *)(AddressOnInterface + 144);
    v22 = *(_DWORD *)(AddressOnInterface + 140);
    *(_DWORD *)(AddressOnInterface + 148) = v10;
    v23 = *((_DWORD *)v3 + 1);
    v24 = 2 * v23;
    if ( (unsigned int)(2 * v23) >> 1 != v23 )
      v24 = -1;
    *(_DWORD *)(AddressOnInterface + 140) = v24;
    v25 = 2 * *(_DWORD *)v3;
    if ( v25 >> 1 != *(_DWORD *)v3 )
      v25 = -1;
    *(_DWORD *)(AddressOnInterface + 144) = v25;
    IppTraceAddressLifetimes(v10, AddressOnInterface, v20, v22, v21);
    v26 = v3[17];
    if ( v26 == 0xFF || (*(_WORD *)(AddressOnInterface + 56) & 1) == (v26 != 0) )
    {
      v27 = 0;
    }
    else
    {
      v42 = *(_WORD *)(AddressOnInterface + 56) ^ ((v26 != 0) ^ *(_WORD *)(AddressOnInterface + 56)) & 1;
      *(_WORD *)(AddressOnInterface + 56) = v42;
      if ( (v42 & 1) == 0 )
        *(_WORD *)(AddressOnInterface + 56) = v42 & 0xFF7F;
      v27 = 1;
      v52 = 1;
      v5 = 6 - ((*(_BYTE *)(AddressOnInterface + 56) & 1) != 0);
    }
    v28 = v3[24];
    v29 = v27;
    if ( v28 != 0xFF )
    {
      v33 = *(unsigned __int16 *)(AddressOnInterface + 56);
      if ( (v33 & 1) == 0 || ((v33 >> 7) & 1) == (v28 != 0) )
      {
        v27 = v52;
      }
      else
      {
        v43 = v33 ^ (v33 ^ ((v28 != 0) << 7)) & 0x80;
        v27 = 1;
        *(_WORD *)(AddressOnInterface + 56) = v43;
        v5 = 8 - ((v43 & 0x80u) != 0);
      }
    }
    v30 = *((_DWORD *)v3 + 5);
    if ( v30 != -1 )
    {
      *(_DWORD *)(AddressOnInterface + 168) = v30;
      v29 = 1;
    }
    if ( v29 )
    {
      _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(AddressOnInterface + 8) + 20LL), 1u);
      AddressOnInterface = v46;
    }
    if ( !v16 )
    {
      if ( v27 )
        IppNotifyAddressChange(AddressOnInterface, 0, v5);
      IppHandleAddressLifetimeTimeout(AddressOnInterface, v10);
    }
    goto LABEL_32;
  }
  *(_WORD *)(AddressOnInterface + 56) = v39 | *(_WORD *)(AddressOnInterface + 56) & 0xFFEF;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
LABEL_33:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return (unsigned int)v31;
}
