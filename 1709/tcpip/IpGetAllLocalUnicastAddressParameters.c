/*
 * XREFs of IpGetAllLocalUnicastAddressParameters @ 0x1C001E000
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C000E9EC (IppGetNextAddress.c)
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     IppFillUnicastAddressRw @ 0x1C001DCEC (IppFillUnicastAddressRw.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C001DE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C001DFC8 (IppFindCompartmentByIdUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppGetNextInterfaceForThread @ 0x1C0020F54 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(__int64 *a1)
{
  __int64 v1; // rax
  _RTL_BALANCED_LINKS **v2; // r15
  __int64 v4; // r13
  int ThreadObjectCompartmentId; // edi
  KIRQL v6; // r12
  volatile signed __int32 *CompartmentByIdUnderLock; // rax
  volatile signed __int32 *v8; // rbx
  int v9; // ecx
  KIRQL v10; // bl
  _QWORD *i; // r8
  _QWORD *v12; // rsi
  _DWORD *v13; // rdx
  KIRQL v14; // bl
  __int64 AddressOnInterface; // rax
  PRTL_AVL_TABLE *v16; // rdi
  int v17; // ebx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // xmm1_8
  PRTL_AVL_TABLE v21; // r12
  int v22; // ebx
  const IN6_ADDR *Parent; // rsi
  _RTL_BALANCED_LINKS *LeftChild; // r15
  unsigned int v25; // r8d
  int v26; // ecx
  PRTL_AVL_TABLE **v27; // rdx
  _QWORD *v28; // rcx
  BOOLEAN v30; // al
  int v31; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v33; // rdi
  int NextAddress; // ebx
  __int64 NextInterfaceForThread; // rax
  _QWORD *v36; // rdi
  __int64 v37; // rcx
  PRTL_AVL_TABLE *v38; // [rsp+28h] [rbp-39h] BYREF
  PRTL_AVL_TABLE *v39; // [rsp+30h] [rbp-31h]
  __int128 v40; // [rsp+38h] [rbp-29h] BYREF
  __int64 v41; // [rsp+48h] [rbp-19h]
  int v42; // [rsp+50h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-9h] BYREF
  __int64 v44; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v45; // [rsp+78h] [rbp+17h]

  v1 = *a1;
  v2 = (_RTL_BALANCED_LINKS **)a1[2];
  v38 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  v44 = 0LL;
  v45 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v44, (char *)&v44 + 4);
  ThreadObjectCompartmentId = HIDWORD(v44);
  if ( !HIDWORD(v44) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v6 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v4 + 17720, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
  v8 = CompartmentByIdUnderLock;
  KeLowerIrql(v6);
  if ( v8 )
  {
    v45 = *(_OWORD *)(v8 + 1);
    IppDereferenceCompartment((PVOID)v8);
  }
  v9 = *((_DWORD *)a1 + 8);
  if ( v9 )
  {
    v31 = v9 - 1;
    if ( v31 )
    {
      if ( v31 != 1 )
        return (unsigned int)-1073741811;
    }
    else
    {
      memset(v2, 0, *((unsigned int *)a1 + 6));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v44, 0, v2);
    v33 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      NextAddress = IppGetNextAddress(InterfaceForThread, v2 + 1, (PRTL_AVL_TABLE *)InterfaceForThread + 75, &v38);
      IppDereferenceInterface((PVOID)v33);
      if ( NextAddress >= 0 )
      {
        v16 = v38;
        goto LABEL_21;
      }
    }
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, &v44, v2);
      v36 = (_QWORD *)NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      v17 = IppGetNextAddress(
              (volatile signed __int32 *)NextInterfaceForThread,
              0LL,
              (PRTL_AVL_TABLE *)(NextInterfaceForThread + 600),
              &v38);
      *v2 = (_RTL_BALANCED_LINKS *)v36[2];
      IppDereferenceInterface(v36);
      if ( v17 >= 0 )
        goto LABEL_46;
    }
    v17 = -2147483622;
LABEL_46:
    v16 = v38;
  }
  else
  {
    v10 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17752));
    for ( i = *(_QWORD **)(v4 + 17768); i != (_QWORD *)(v4 + 17768); i = (_QWORD *)*i )
    {
      v12 = i - 19;
      if ( *v2 == (_RTL_BALANCED_LINKS *)*(i - 17) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v12 + 36);
        goto LABEL_13;
      }
    }
    v12 = 0LL;
LABEL_13:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17760));
    KeLowerIrql(v10);
    if ( !v12 )
      return (unsigned int)-1073741275;
    v13 = (_DWORD *)*v12;
    if ( HIDWORD(v44) != *(_DWORD *)*v12 )
    {
      v37 = v45 - *(_QWORD *)(v13 + 1);
      if ( (_QWORD)v45 == *(_QWORD *)(v13 + 1) )
        v37 = *((_QWORD *)&v45 + 1) - *(_QWORD *)(v13 + 3);
      if ( v37 && v44 != 0x1FFFFFFFFLL )
      {
        IppDereferenceInterface(v12);
        v12 = 0LL;
      }
    }
    if ( !v12 )
      return (unsigned int)-1073741275;
    v14 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v12 + 48);
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((PRTL_AVL_TABLE *)v12, (char *)v2 + 8);
    _InterlockedDecrement((volatile signed __int32 *)v12 + 98);
    v16 = (PRTL_AVL_TABLE *)AddressOnInterface;
    KeLowerIrql(v14);
    if ( v16 )
    {
      if ( *((_DWORD *)v16 + 6) == 1 )
      {
        v17 = 0;
      }
      else
      {
        v17 = -1073741275;
        IppDereferenceLocalAddress((__int64)v16);
        v16 = 0LL;
      }
    }
    else
    {
      v17 = -1073741275;
    }
    IppDereferenceInterface(v12);
  }
  if ( v17 < 0 )
  {
    v16 = v39;
    goto LABEL_24;
  }
LABEL_21:
  if ( *((_DWORD *)a1 + 8) )
  {
    *v2 = v16[1]->BalancedRoot.RightChild;
    memmove(v2 + 1, v16[2]->BalancedRoot.Parent, *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
  }
  v17 = 0;
LABEL_24:
  if ( v17 < 0 )
    return (unsigned int)v17;
  if ( a1[5] )
  {
    IppFillUnicastAddressRw((__int64)v16, (__int64)&v40);
    v18 = a1[5];
    v19 = v42;
    v20 = v41;
    *(_OWORD *)v18 = v40;
    *(_QWORD *)(v18 + 16) = v20;
    *(_DWORD *)(v18 + 24) = v19;
  }
  if ( !a1[7] )
    goto LABEL_33;
  v21 = v16[1];
  v39 = 0LL;
  v22 = 0;
  Parent = (const IN6_ADDR *)v16[2]->BalancedRoot.Parent;
  LeftChild = v21->BalancedRoot.Parent[1].LeftChild;
  v25 = ((__int64 (__fastcall *)(const IN6_ADDR *))LeftChild[5].LeftChild)(Parent);
  if ( v25 != 14 )
  {
    if ( *(_WORD *)&LeftChild->Reserved[3] == 23 )
    {
      v30 = IN6_IS_ADDR_LOOPBACK(Parent);
    }
    else
    {
      if ( Parent->u.Byte[0] == 127 )
        goto LABEL_29;
      v30 = 0;
    }
    if ( !v30 )
      v22 = IppGetInterfaceScopeZoneInline(v21, v25) & 0xFFFFFFF;
  }
LABEL_29:
  v26 = *((_DWORD *)v16 + 26);
  LODWORD(v39) = v22;
  if ( v26 == 4 && !LODWORD(v16[1]->OrderedPointer) )
    v26 = 3;
  v27 = (PRTL_AVL_TABLE **)a1[7];
  HIDWORD(v39) = v26;
  *v27 = v39;
LABEL_33:
  v28 = (_QWORD *)a1[9];
  if ( v28 )
    *v28 = v16[8];
  IppDereferenceLocalAddress((__int64)v16);
  return 0LL;
}
