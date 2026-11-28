/*
 * XREFs of IppPathGenerateFragmentIdBase @ 0x1C0160C60
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C001AD64 (IppAllocatePathUnderLock.c)
 * Callees:
 *     <none>
 */

void __fastcall IppPathGenerateFragmentIdBase(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a2 + 40) + 21024LL;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(a2 + 40) + 21040LL));
  *(_DWORD *)(a1 + 156) = *(_DWORD *)(*(_QWORD *)v3 + 4LL * (unsigned int)(*(_DWORD *)(v3 + 8))++);
  if ( *(_DWORD *)(v3 + 8) == 1024 )
  {
    *(_DWORD *)(v3 + 8) = 0;
    SystemPrng(*(_QWORD *)v3, 4096LL);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 16));
}
