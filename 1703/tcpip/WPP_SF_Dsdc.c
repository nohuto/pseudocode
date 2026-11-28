/*
 * XREFs of WPP_SF_Dsdc @ 0x1C015DFE0
 * Callers:
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dsdc(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, ...)
{
  const char *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v9; // [rsp+98h] [rbp+20h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !a5 )
    v5 = "NULL";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_eee73c233e84378df93a46d9c10093cf_Traceguids,
           14LL,
           &v9,
           4LL,
           v5,
           v7,
           (__int64 *)va,
           4LL,
           va1,
           1LL,
           0LL);
}
