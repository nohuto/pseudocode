/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C00AF0BC
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00ADB30 (TcpInitializeFastopenKeyGeneration.c)
 *     IppInitializeIprLockedSet @ 0x1C00AECC0 (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1C00AED6C (InetCreateCompartmentSet.c)
 *     IppInitializePathSet @ 0x1C00AF014 (IppInitializePathSet.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0198460 (Ipv6pInitializeRouterContext.c)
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
