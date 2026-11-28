/*
 * XREFs of IppFindAddressInScopeEx @ 0x1C00105F0
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C000531C (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindAddressInScope @ 0x1C00A270C (IppFindAddressInScope.c)
 * Callees:
 *     IppIsInterfaceInScope @ 0x1C00106B8 (IppIsInterfaceInScope.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C001A998 (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // r14
  __int64 AddressOnInterface; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v6 = 0LL;
  AddressOnInterface = 0LL;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 144));
  v8 = *(_QWORD **)(a1 + 160);
  if ( v8 != (_QWORD *)(a1 + 160) )
  {
    do
    {
      if ( (unsigned __int8)IppIsInterfaceInScope(v8 - 21, a2) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 40) + 20LL) == 24 )
        {
          v6 = v9;
        }
        else
        {
          AddressOnInterface = IppFindAddressOnInterfaceEx(v9, a3);
          if ( AddressOnInterface )
            goto LABEL_8;
        }
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != (_QWORD *)(a1 + 160) );
    if ( v6 )
      AddressOnInterface = IppFindAddressOnInterfaceEx(v6, a3);
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  return AddressOnInterface;
}
