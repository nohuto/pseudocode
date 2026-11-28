/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C009EAF8
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C007CE40 (TcpInitializeFastopenKeyGeneration.c)
 *     IppInitializeIprLockedSet @ 0x1C009DE90 (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1C009DF38 (InetCreateCompartmentSet.c)
 *     IppInitializePathSet @ 0x1C009E36C (IppInitializePathSet.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009E41C (WfpAleInitializeEndpointHandleTable.c)
 *     TcpStartPartitionModule @ 0x1C009E740 (TcpStartPartitionModule.c)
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
