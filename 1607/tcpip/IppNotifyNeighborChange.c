/*
 * XREFs of IppNotifyNeighborChange @ 0x1C001C2FC
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x1C0008740 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateNeighborAddress @ 0x1C001C220 (IppUpdateNeighborAddress.c)
 *     IppUpdateNeighborReachability @ 0x1C0020CD0 (IppUpdateNeighborReachability.c)
 *     IppInsertNeighbor @ 0x1C00A2B00 (IppInsertNeighbor.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C001C38C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppNotifyNeighborChange(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rbx

  result = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)result;
  v8 = *(_QWORD *)(*(_QWORD *)result + 40LL);
  if ( (*(_BYTE *)(*(_QWORD *)result + 64LL) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    result = RoReferenceEx(v8 + 17432);
    if ( (_BYTE)result )
    {
      v9 = *(_QWORD *)(v8 + 17424);
      if ( !(unsigned __int8)RoReferenceEx(v9 + 144) )
        return IppDereferenceNsiClientContext(v8);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
      v11 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 144), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v9 + 152), 0, 0);
        return IppDereferenceNsiClientContext(v8);
      }
      memset(PoolWithTag, 0, 0x38uLL);
      v11[2] = a1;
      v11[1] = IppNotifyNeighborChangeAtPassive;
      *((_DWORD *)v11 + 6) = a2;
      *((_DWORD *)v11 + 7) = 1;
      if ( a3 )
      {
        *((_OWORD *)v11 + 2) = *(_OWORD *)a3;
        v11[6] = *(_QWORD *)(a3 + 16);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      return NetioInsertWorkQueue(v7 + 80, v11);
    }
  }
  return result;
}
