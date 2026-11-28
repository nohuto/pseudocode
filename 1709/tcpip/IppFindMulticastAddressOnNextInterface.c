/*
 * XREFs of IppFindMulticastAddressOnNextInterface @ 0x1C00A4F20
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppIsInterfaceInScope @ 0x1C00106B8 (IppIsInterfaceInScope.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C001A998 (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 */

__int64 __fastcall IppFindMulticastAddressOnNextInterface(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 AddressOnInterface; // r14
  __int64 v9; // rax
  _QWORD *v10; // rsi
  volatile signed __int32 *v11; // rbp
  __int64 v12; // rcx
  void *v13; // rcx
  _QWORD *v15; // rax
  void *v16; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  AddressOnInterface = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 144), &NewIrql);
  v9 = *(_QWORD *)(a2 + 8);
  v10 = *(_QWORD **)(a1 + 160);
  if ( !v9 || (v15 = (_QWORD *)(v9 + 168), v10 = (_QWORD *)*v15, (_QWORD *)*v15 != v15) )
  {
    while ( v10 != (_QWORD *)(a1 + 160) )
    {
      v11 = (volatile signed __int32 *)(v10 - 21);
      if ( IppIsInterfaceInScope((__int64)(v10 - 21), a4) )
      {
        AddressOnInterface = IppFindAddressOnInterfaceEx(v12, a3);
        if ( AddressOnInterface )
        {
          v13 = *(void **)(a2 + 8);
          if ( v13 )
            IppDereferenceInterface(v13);
          _InterlockedIncrement(v11 + 36);
          *(_QWORD *)(a2 + 8) = v11;
          break;
        }
      }
      v10 = (_QWORD *)*v10;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  if ( !AddressOnInterface )
  {
    v16 = *(void **)(a2 + 8);
    if ( v16 )
    {
      IppDereferenceInterface(v16);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    *(_BYTE *)(a2 + 20) |= 8u;
  }
  return AddressOnInterface;
}
