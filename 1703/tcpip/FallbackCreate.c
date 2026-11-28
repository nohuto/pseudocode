/*
 * XREFs of FallbackCreate @ 0x1C00A9938
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C0077FC0 (IpNlpFeatureFallbackCheck.c)
 *     IppAddNetworkTableEntry @ 0x1C00A9844 (IppAddNetworkTableEntry.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

KSPIN_LOCK *__fastcall FallbackCreate(int a1)
{
  KSPIN_LOCK *result; // rax
  KSPIN_LOCK *v3; // rbx

  result = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x78436246u);
  v3 = result;
  if ( result )
  {
    memset(result, 0, 0x28uLL);
    KeInitializeSpinLock(v3);
    *((_DWORD *)v3 + 3) = 0;
    result = v3;
    *((_DWORD *)v3 + 4) = 0;
    *((_DWORD *)v3 + 5) = 0;
    *((_DWORD *)v3 + 7) = 0;
    *((_DWORD *)v3 + 8) = 0;
    *((_DWORD *)v3 + 2) = a1;
    *((_BYTE *)v3 + 24) = 0;
  }
  return result;
}
