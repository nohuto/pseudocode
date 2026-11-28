/*
 * XREFs of WPP_SF_Dsx @ 0x1C015A6F0
 * Callers:
 *     IppReconnectSubInterface @ 0x1C00AEE5C (IppReconnectSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C00B2510 (IpFlcDeleteSubInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dsx(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const char *a5, ...)
{
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v8; // rcx
  int v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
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
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
           a2,
           &v10,
           4LL,
           v8,
           v7,
           va,
           8LL,
           0LL);
}
