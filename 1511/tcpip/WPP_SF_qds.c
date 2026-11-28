/*
 * XREFs of WPP_SF_qds @ 0x1C012B170
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C0127FD0 (TcpAllowOffloadReceiveRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qds(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  const char *v6; // rcx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v10; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  const char *v12; // [rsp+98h] [rbp+30h]
  va_list va2; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  v12 = va_arg(va2, const char *);
  if ( v12 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v12[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( v12 )
    v6 = v12;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d888db28ce52790cb4876d6b88157097_Traceguids,
           13LL,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v6,
           v5,
           0LL);
}
