/*
 * XREFs of IppInsertReassembly @ 0x1C01641B4
 * Callers:
 *     IppCreateInReassemblySet @ 0x1C0163214 (IppCreateInReassemblySet.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00294EC (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppInsertReassembly(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v5; // rcx
  unsigned int started; // eax

  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a2 + 64) == 1 )
    v5 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 8);
  else
    v5 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 48);
  RtlInsertEntryHashTable(v5, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, *(_QWORD *)(a2 + 16), 0LL);
  started = TtStartTimerEx(*(_QWORD *)(a1 + 88), a2 + 24, v4, 120);
  if ( started )
    IppTimerUpdateNextExpirationTick(v4, started);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
