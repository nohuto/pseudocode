/*
 * XREFs of CreateThreadpool @ 0x18006D8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PTP_POOL __stdcall CreateThreadpool(PVOID reserved)
{
  int v1; // eax
  PTP_POOL PoolReturn; // [rsp+38h] [rbp+10h] BYREF

  v1 = TpAllocPool(&PoolReturn, reserved);
  if ( v1 >= 0 )
    return PoolReturn;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0LL;
}
