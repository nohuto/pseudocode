/*
 * XREFs of WPP_RECORDER_SF_qsd @ 0x1C000FDE0
 * Callers:
 *     D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport @ 0x1C0029120 (D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport.c)
 *     D3ColdSupportInterfaceFunctionGetD3ColdCapability @ 0x1C00291B0 (D3ColdSupportInterfaceFunctionGetD3ColdCapability.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qsd(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const char *v11; // rdx
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  const char *v16; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, const char *);
  v5 = v16;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v16 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v16[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = v16;
    if ( !v16 )
      v11 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      v11,
      v10,
      va1,
      4LL,
      0LL);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
  }
  if ( !v5 )
    v5 = "NULL";
  LOWORD(v13) = a4;
  return WppAutoLogTrace(a1, 4LL, 3LL, &WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids, v13, (__int64 *)va, 8LL, v5);
}
