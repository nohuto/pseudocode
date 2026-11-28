/*
 * XREFs of IppDereferenceLocalAddressIdentifier @ 0x1C00A8920
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceLocalAddressIdentifier(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp
  __int64 v6; // rdx
  _QWORD *v7; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 680);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 680));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), 0xFFFFFFFF) == 1 )
  {
    v6 = *(_QWORD *)(a2 + 16);
    v7 = *(_QWORD **)(a2 + 24);
    if ( *(_QWORD *)(v6 + 8) != a2 + 16 || *v7 != a2 + 16 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    --*(_DWORD *)(a1 + 704);
    FsbFree(a2);
  }
  KeReleaseSpinLock(v2, v5);
}
