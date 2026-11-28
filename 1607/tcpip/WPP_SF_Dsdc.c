/*
 * XREFs of WPP_SF_Dsdc @ 0x1C015A638
 * Callers:
 *     IpFlcAddInterface @ 0x1C00A02F0 (IpFlcAddInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dsdc(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, ...)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  const char *v8; // rcx
  int v10; // [rsp+98h] [rbp+20h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
  v10 = a4;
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
  v8 = "NULL";
  if ( a5 )
    v8 = a5;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
           18LL,
           &v10,
           4LL,
           v8,
           v7,
           (__int64 *)va,
           4LL,
           va1,
           1LL,
           0LL);
}
