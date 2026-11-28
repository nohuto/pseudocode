/*
 * XREFs of IppValidatePaths @ 0x1C00B7350
 * Callers:
 *     IppDeleteSubInterface @ 0x1C00B69A0 (IppDeleteSubInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppValidatePathUnderLock @ 0x1C00519D8 (IppValidatePathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C0163A40 (IppValidateForwardPathUnderLock.c)
 */

void __fastcall IppValidatePaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  bool v7; // zf
  _DWORD *Signature; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 768);
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v3 = v1 + 10;
  RtlInitEnumerationHashTable(v3, &Enumerator);
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable(v3, &Enumerator);
    if ( !v4 )
      break;
    if ( *(_DWORD *)(a1 + 20) != LODWORD(v4[-4].Signature) )
      IppValidatePathUnderLock((__int64 *)&v4[-5].Signature);
  }
  RtlEndEnumerationHashTable(v3, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  while ( 1 )
  {
    v5 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v6 = v5;
    if ( !v5 )
      break;
    if ( *(_DWORD *)(a1 + 20) != LODWORD(v5[2].Linkage.Blink)
      && !(unsigned __int8)IppValidateForwardPathUnderLock(a1, v5) )
    {
      LOBYTE(v6[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v6, 0LL);
      v7 = HIDWORD(v6[2].Linkage.Flink) == 0;
      HIDWORD(v6[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v7 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v6[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
      {
        Signature = (_DWORD *)v6[2].Signature;
        if ( Signature )
        {
          if ( *Signature == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)Signature);
          }
          else if ( *Signature == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)Signature);
          }
        }
        FsbFree(v6);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
