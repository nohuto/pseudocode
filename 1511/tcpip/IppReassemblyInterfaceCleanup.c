/*
 * XREFs of IppReassemblyInterfaceCleanup @ 0x1C00A143C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDeleteReassembly @ 0x1C01634E4 (IppDeleteReassembly.c)
 *     IppRemoveReassembly @ 0x1C0164514 (IppRemoveReassembly.c)
 */

void __fastcall IppReassemblyInterfaceCleanup(_LIST_ENTRY *a1)
{
  __int64 p_Blink; // rsi
  KIRQL v3; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  KSPIN_LOCK *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  p_Blink = (__int64)&a1->Flink[7].Blink[1273].Blink;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(p_Blink + 8), &Enumerator);
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(p_Blink + 8), &Enumerator);
    v5 = v4;
    if ( !v4 )
      break;
    if ( v4[2].Linkage.Blink == a1 )
    {
      IppRemoveReassembly(p_Blink, v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v5[2]);
      v6 = (KSPIN_LOCK *)&v5[2];
      if ( HIDWORD(v5[2].Signature) == 1 )
      {
        v5[2].Linkage.Blink = 0LL;
        HIDWORD(v5[2].Signature) = 2;
        KeReleaseSpinLockFromDpcLevel(v6);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v6);
        IppDeleteReassembly(v5);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(p_Blink + 8), &Enumerator);
  KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v3);
}
