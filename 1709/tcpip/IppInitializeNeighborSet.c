/*
 * XREFs of IppInitializeNeighborSet @ 0x1C0015BB0
 * Callers:
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInitializeNeighborSet(__int64 a1, __int64 a2, int a3, int a4, __int16 a5)
{
  unsigned __int16 v9; // r10
  unsigned __int16 v10; // di
  PVOID PoolWithTagPriority; // rax
  PVOID v12; // rsi
  __int64 result; // rax

  v9 = ((unsigned __int16)(((unsigned __int16)(((unsigned __int16)(a5 - 1) >> 1) | (a5 - 1)) >> 2) | ((unsigned __int16)(a5 - 1) >> 1) | (a5 - 1)) >> 4) | ((unsigned __int16)(((unsigned __int16)(a5 - 1) >> 1) | (a5 - 1)) >> 2) | ((unsigned __int16)(a5 - 1) >> 1) | (a5 - 1);
  v10 = (v9 | HIBYTE(v9)) + 1;
  if ( v10 >= 4u )
  {
    if ( v10 >= 0x8000u )
      v10 = 0x8000;
  }
  else
  {
    v10 = 4;
  }
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 24LL * v10 + 56, 0x74747049u, LowPoolPriority);
  v12 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    RtlInitializeTimerWheel(PoolWithTagPriority, v10, 1LL, 0LL, a4);
    RtlSuspendTimerWheel(v12);
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = v12;
  if ( !v12 )
    return 3221225626LL;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  result = 0LL;
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 32) = a2;
  return result;
}
