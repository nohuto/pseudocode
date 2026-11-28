/*
 * XREFs of WPP_SF_ssi @ 0x1C016C02C
 * Callers:
 *     IPSecTraceTokens @ 0x1C01F73A0 (IPSecTraceTokens.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_ssi(__int64 a1, __int64 a2, __int64 a3, const char *a4, const char *a5, ...)
{
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  const char *v9; // r10
  const char *v10; // rcx
  __int64 v11; // rdx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = "NULL";
  v10 = "NULL";
  if ( a5 )
    v10 = a5;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v11 = v5 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( a4 )
    v9 = a4;
  return pfnWppTraceMessage(a1, 43LL, &WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids, 17LL, v9, v11, v10, v8, va);
}
