/*
 * XREFs of WPP_RECORDER_SF_qsd @ 0x1C000EC4C
 * Callers:
 *     D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport @ 0x1C0023BA0 (D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport.c)
 *     D3ColdSupportInterfaceFunctionGetD3ColdCapability @ 0x1C0023C20 (D3ColdSupportInterfaceFunctionGetD3ColdCapability.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qsd(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // rdx
  int v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  const char *v17; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, const char *);
  v5 = "NULL";
  v6 = (__int64)v17;
  v7 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v17 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v17[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = "NULL";
    if ( v17 )
      v12 = v17;
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      v12,
      v11,
      va1,
      4LL,
      0LL);
  }
  if ( v6 )
  {
    do
      ++v7;
    while ( *(_BYTE *)(v6 + v7) );
  }
  if ( v6 )
    v5 = (const char *)v6;
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, 4LL, 3LL, &WPP_d209ce6569b0624ead5ee483421de772_Traceguids, v14, (__int64 *)va, 8LL, v5);
}
