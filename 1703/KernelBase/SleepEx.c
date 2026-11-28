/*
 * XREFs of SleepEx @ 0x180055F90
 * Callers:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18000F948 (-WerpAcquirePebLock@@YAJXZ.c)
 *     Sleep @ 0x180055F80 (Sleep.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180072FE8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     Beep @ 0x1800D9020 (Beep.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall SleepEx(DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  LARGE_INTEGER *p_Interval; // r14
  NTSTATUS v6; // eax
  NTSTATUS v7; // esi
  DWORD result; // eax
  LARGE_INTEGER Interval; // [rsp+20h] [rbp-78h] BYREF
  LARGE_INTEGER *v10; // [rsp+28h] [rbp-70h]
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+20h] BYREF

  v3 = dwMilliseconds;
  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( (int)RtlGetCurrentUmsThread(&v12) >= 0 )
  {
    v4 = v12;
    if ( (*(_DWORD *)(v12 + 1264) & 1) == 0 )
      v4 = 0LL;
    v12 = v4;
  }
  else
  {
    v4 = v12;
  }
  if ( bAlertable )
  {
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
    v4 = v12;
  }
  p_Interval = &Interval;
  if ( (_DWORD)v3 == -1 )
    Interval.QuadPart = 0x8000000000000000uLL;
  else
    Interval.QuadPart = -10000 * v3;
  v10 = &Interval;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 1264) |= 0x40u;
    p_Interval = v10;
  }
  do
  {
    v6 = NtDelayExecution(bAlertable, p_Interval);
    v7 = v6;
  }
  while ( bAlertable && v6 == 257 );
  if ( v12 )
  {
    *(_DWORD *)(v12 + 1264) &= ~0x40u;
    v7 = v6;
  }
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  result = 192;
  if ( v7 != 192 )
    return 0;
  return result;
}
