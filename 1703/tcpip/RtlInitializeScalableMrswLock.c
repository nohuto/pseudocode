/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C00999D4
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00994E4 (TcpInitializeFastopenKeyGeneration.c)
 *     IppInitializeIprLockedSet @ 0x1C00995D8 (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1C0099684 (InetCreateCompartmentSet.c)
 *     IppInitializePathSet @ 0x1C009992C (IppInitializePathSet.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01871C0 (Ipv6pInitializeRouterContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitializeScalableMrswLock(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v3; // rbx

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 3;
  result = 4LL;
  v3 = (_DWORD *)(a1 + 64);
  do
  {
    *v3 = 0;
    v3 += 16;
    --result;
  }
  while ( result );
  return result;
}
