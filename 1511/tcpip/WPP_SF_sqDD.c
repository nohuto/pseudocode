/*
 * XREFs of WPP_SF_sqDD @ 0x1C016947C
 * Callers:
 *     IPSecTracePacketProcessingFailure @ 0x1C01F0650 (IPSecTracePacketProcessingFailure.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sqDD(__int64 a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  const char *v7; // rcx
  __int64 v9; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = "NULL";
  if ( a4 )
    v7 = a4;
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids,
           10LL,
           v7,
           v6,
           (__int64 *)va,
           8LL,
           va1);
}
