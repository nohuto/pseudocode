/*
 * XREFs of IppStartCompartmentManager @ 0x1C009D240
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C009D770 (IppInitializeLockedHashTable.c)
 */

__int64 __fastcall IppStartCompartmentManager(__int64 a1)
{
  IppInitializeLockedHashTable(a1 + 17704);
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17700), 4u);
  return 0LL;
}
