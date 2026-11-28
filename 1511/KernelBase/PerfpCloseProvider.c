/*
 * XREFs of PerfpCloseProvider @ 0x180064900
 * Callers:
 *     PerfStopProvider @ 0x1800648D0 (PerfStopProvider.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     PerfpCloseCounterSet @ 0x180073C14 (PerfpCloseCounterSet.c)
 */

__int64 __fastcall PerfpCloseProvider(__int64 *a1)
{
  _RTL_AVL_TABLE *v2; // rbx
  BOOLEAN i; // dl
  PVOID v4; // rax
  PVOID v5; // rax
  __int64 *v6; // rdx
  __int64 **v7; // rax

  v2 = (_RTL_AVL_TABLE *)(a1 + 10);
  for ( i = 1; ; i = 0 )
  {
    v4 = RtlEnumerateGenericTableAvl(v2, i);
    if ( !v4 )
      break;
    PerfpCloseCounterSet(v4);
  }
  while ( 1 )
  {
    v5 = RtlEnumerateGenericTableAvl(v2, 1u);
    if ( !v5 )
      break;
    RtlDeleteElementGenericTableAvl(v2, v5);
  }
  RtlAcquireSRWLockExclusive(&PerfProviderLock);
  v6 = (__int64 *)*a1;
  v7 = (__int64 **)a1[1];
  if ( *(__int64 **)(*a1 + 8) != a1 || *v7 != a1 )
    __fastfail(3u);
  *v7 = v6;
  v6[1] = (__int64)v7;
  RtlReleaseSRWLockExclusive(&PerfProviderLock);
  return ((__int64 (__fastcall *)(__int64 *, __int64))a1[5])(a1, a1[6]);
}
