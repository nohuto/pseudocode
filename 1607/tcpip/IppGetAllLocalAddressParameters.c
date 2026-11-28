/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C00A66DC
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A6640 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C0163C70 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163CA0 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppGetNextInterfaceForThread @ 0x1C0020E70 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0021664 (IppGetThreadCompartmentInfo.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00A6948 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetAddressSet @ 0x1C00A6D50 (IppGetAddressSet.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, unsigned int a2, char **a3)
{
  __int64 v3; // rax
  _QWORD *v5; // r14
  __int64 v8; // rbp
  int v9; // ecx
  KIRQL v10; // bl
  _QWORD *i; // rdx
  volatile signed __int32 *v12; // rsi
  KIRQL v13; // bl
  __int64 AddressOnInterface; // rax
  char *v15; // rdi
  int NextAddress; // ebx
  int v18; // ecx
  __int64 InterfaceForThread; // rax
  void *v20; // rdi
  _QWORD *v21; // rax
  volatile signed __int32 *v22; // rcx
  int v23; // ebx
  volatile signed __int32 *NextInterfaceForThread; // rax
  volatile signed __int32 *v25; // rdi
  _QWORD *AddressSet; // rax
  volatile signed __int32 *v27; // rcx
  char *v28; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v29[24]; // [rsp+28h] [rbp-60h] BYREF

  v3 = *a1;
  v5 = (_QWORD *)a1[2];
  v28 = 0LL;
  v8 = *(_QWORD *)(v3 + 32);
  IppGetThreadCompartmentInfo(v8, (__int64)v29);
  v9 = *((_DWORD *)a1 + 8);
  if ( !v9 )
  {
    v10 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v8 + 17736));
    for ( i = *(_QWORD **)(v8 + 17752); i != (_QWORD *)(v8 + 17752); i = (_QWORD *)*i )
    {
      v12 = (volatile signed __int32 *)(i - 19);
      if ( *v5 == *(i - 17) )
      {
        _InterlockedIncrement(v12 + 36);
        goto LABEL_7;
      }
    }
    v12 = 0LL;
LABEL_7:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
    KeLowerIrql(v10);
    if ( !v12 )
      return 3221226021LL;
    if ( !IppIsCompartmentAccessibleByThread(*(_QWORD *)v12, v29, 1) )
    {
      IppDereferenceInterface((PVOID)v12);
      v12 = 0LL;
    }
    if ( !v12 )
      return 3221226021LL;
    v13 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v12 + 96);
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v12, v5 + 1);
    _InterlockedDecrement(v12 + 98);
    v15 = (char *)AddressOnInterface;
    KeLowerIrql(v13);
    if ( v15 )
    {
      if ( *((_DWORD *)v15 + 6) == a2 )
      {
        NextAddress = 0;
      }
      else
      {
        NextAddress = -1073741275;
        IppDereferenceLocalAddress((__int64)v15);
        v15 = 0LL;
      }
    }
    else
    {
      NextAddress = -1073741275;
    }
    IppDereferenceInterface((PVOID)v12);
    goto LABEL_15;
  }
  v18 = v9 - 1;
  if ( v18 )
  {
    if ( v18 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v5, 0, *((unsigned int *)a1 + 6));
  }
  InterfaceForThread = IppFindInterfaceForThread(v8, v29, 0LL, v5);
  v20 = (void *)InterfaceForThread;
  if ( !InterfaceForThread
    || (v21 = (_QWORD *)IppGetAddressSet(InterfaceForThread, a2),
        v23 = IppGetNextAddress(v22, v5 + 1, v21, &v28),
        IppDereferenceInterface(v20),
        v23 < 0) )
  {
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v8, (__int64)v29, v5);
      v25 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      AddressSet = (_QWORD *)IppGetAddressSet(NextInterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v27, 0LL, AddressSet, &v28);
      *v5 = *((_QWORD *)v25 + 2);
      IppDereferenceInterface((PVOID)v25);
      if ( NextAddress >= 0 )
        goto LABEL_25;
    }
    NextAddress = -2147483622;
LABEL_25:
    v15 = v28;
LABEL_15:
    if ( NextAddress < 0 )
      return (unsigned int)NextAddress;
    goto LABEL_16;
  }
  v15 = v28;
LABEL_16:
  if ( *((_DWORD *)a1 + 8) )
  {
    *v5 = *(_QWORD *)(*((_QWORD *)v15 + 1) + 16LL);
    memmove(v5 + 1, **((const void ***)v15 + 2), *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  }
  *a3 = v15;
  return 0LL;
}
