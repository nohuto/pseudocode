/*
 * XREFs of IppInsertReassembly @ 0x1C007A414
 * Callers:
 *     IppCreateInReassemblySet @ 0x1C016FA20 (IppCreateInReassemblySet.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C0022D00 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppRestructureHashTableUnderLock @ 0x1C00A2BF8 (IppRestructureHashTableUnderLock.c)
 */

void __fastcall IppInsertReassembly(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // r8
  unsigned __int64 v5; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  unsigned int started; // eax

  v4 = *(_QWORD *)(a2 + 16);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a2 + 64) == 1 )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, v4, 0LL);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 8);
  }
  else
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 48), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, v4, 0LL);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 48);
  }
  IppRestructureHashTableUnderLock(v6);
  started = TtStartTimerEx(*(_QWORD *)(a1 + 88), a2 + 24, v5, 120);
  if ( started )
    IppTimerUpdateNextExpirationTick(v5, started);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
