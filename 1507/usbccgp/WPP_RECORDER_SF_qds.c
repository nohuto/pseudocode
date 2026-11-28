/*
 * XREFs of WPP_RECORDER_SF_qds @ 0x1C0010AC4
 * Callers:
 *     WaitForSignal @ 0x1C001B000 (WaitForSignal.c)
 *     PauseIdleTimer @ 0x1C001B940 (PauseIdleTimer.c)
 *     AcquireMutex @ 0x1C001BB00 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C001D130 (StopIdleTimer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qds(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const char *v14; // rdx
  int v16; // [rsp+20h] [rbp-48h]

  v8 = (__int64)a8;
  v9 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a8[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = "NULL";
    if ( a8 )
      v14 = a8;
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, char *, __int64, char *, __int64, const char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      v14,
      v13,
      0LL);
  }
  if ( v8 )
  {
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
  }
  LOWORD(v16) = a4;
  return WppAutoLogTrace(a1, 2LL, 1LL, &WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids, v16, &a6, 8LL, &a7);
}
