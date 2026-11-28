/*
 * XREFs of IppInitializeLockedHashTable @ 0x1C009AB08
 * Callers:
 *     IppInitializeMfeSet @ 0x1C0099A94 (IppInitializeMfeSet.c)
 *     IppStartCompartmentManager @ 0x1C009A590 (IppStartCompartmentManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C015B4F0 (IppInitializeProtocolGlobals.c)
 * Callees:
 *     IppInitializeHashTable @ 0x1C009AB38 (IppInitializeHashTable.c)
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
