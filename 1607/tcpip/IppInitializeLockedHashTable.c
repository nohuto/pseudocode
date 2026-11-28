/*
 * XREFs of IppInitializeLockedHashTable @ 0x1C009D770
 * Callers:
 *     IppInitializeMfeSet @ 0x1C009C788 (IppInitializeMfeSet.c)
 *     IppStartCompartmentManager @ 0x1C009D240 (IppStartCompartmentManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C015841C (IppInitializeProtocolGlobals.c)
 * Callees:
 *     IppInitializeHashTable @ 0x1C009D798 (IppInitializeHashTable.c)
 */

__int64 __fastcall IppInitializeLockedHashTable(__int64 a1)
{
  __int64 result; // rax

  result = IppInitializeHashTable();
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
    *(_DWORD *)(a1 + 24) = 0;
    return 0LL;
  }
  return result;
}
