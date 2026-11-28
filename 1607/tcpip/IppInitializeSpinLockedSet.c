/*
 * XREFs of IppInitializeSpinLockedSet @ 0x1C009C760
 * Callers:
 *     IppCreateCompartment @ 0x1C009E160 (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInitializeSpinLockedSet(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 24) = 0;
  return 0LL;
}
