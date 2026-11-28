/*
 * XREFs of IppFindMulticastAddressOnNextInterface @ 0x1C015F4CC
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppIsInterfaceInScope @ 0x1C00A3928 (IppIsInterfaceInScope.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C00A3DEC (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindMulticastAddressOnNextInterface(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 AddressOnInterface; // rbp
  __int64 v8; // rax
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // rsi
  void *v11; // rcx
  void *v12; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+20h]

  v15 = a4;
  AddressOnInterface = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 144), &NewIrql);
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD **)(a1 + 160);
  if ( !v8 )
    goto LABEL_7;
  v9 = (_QWORD *)(v8 + 168);
  if ( (_QWORD *)*v9 != v9 )
  {
    while ( 1 )
    {
      v9 = (_QWORD *)*v9;
LABEL_7:
      if ( v9 == (_QWORD *)(a1 + 160) )
        break;
      v10 = (volatile signed __int32 *)(v9 - 21);
      if ( IppIsInterfaceInScope((__int64)(v9 - 21), v15) )
      {
        AddressOnInterface = IppFindAddressOnInterfaceEx((__int64)(v9 - 21), a3);
        if ( AddressOnInterface )
        {
          v11 = *(void **)(a2 + 8);
          if ( v11 )
            IppDereferenceInterface(v11);
          _InterlockedIncrement(v10 + 36);
          *(_QWORD *)(a2 + 8) = v10;
          break;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  if ( !AddressOnInterface )
  {
    v12 = *(void **)(a2 + 8);
    if ( v12 )
    {
      IppDereferenceInterface(v12);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    *(_BYTE *)(a2 + 20) |= 8u;
  }
  return AddressOnInterface;
}
