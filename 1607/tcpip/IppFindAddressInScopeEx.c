/*
 * XREFs of IppFindAddressInScopeEx @ 0x1C00A386C
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A1BE8 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindAddressInScope @ 0x1C00AEDB8 (IppFindAddressInScope.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppIsInterfaceInScope @ 0x1C00A3928 (IppIsInterfaceInScope.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C00A3DEC (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 AddressOnInterface; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // r10
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+10h]

  v11 = a2;
  v5 = 0LL;
  AddressOnInterface = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 144), &NewIrql);
  v7 = *(_QWORD **)(a1 + 160);
  if ( v7 != (_QWORD *)(a1 + 160) )
  {
    do
    {
      if ( (unsigned __int8)IppIsInterfaceInScope(v7 - 21, v11) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v8 + 40) + 20LL) == 24 )
        {
          v5 = v8;
        }
        else
        {
          AddressOnInterface = IppFindAddressOnInterfaceEx(v8, a3);
          if ( AddressOnInterface )
            goto LABEL_10;
        }
      }
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != (_QWORD *)(a1 + 160) );
    if ( v5 )
      AddressOnInterface = IppFindAddressOnInterfaceEx(v5, a3);
  }
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  return AddressOnInterface;
}
