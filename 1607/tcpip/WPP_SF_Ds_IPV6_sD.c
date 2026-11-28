/*
 * XREFs of WPP_SF_Ds_IPV6_sD @ 0x1C016DD94
 * Callers:
 *     IppMulticastTraceEx @ 0x1C016DA24 (IppMulticastTraceEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Ds_IPV6_sD(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, __int64 a6, const char *a7, ...)
{
  __int64 v7; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  const char *v11; // r9
  const char *v12; // rcx
  __int64 v13; // rdx
  int v15; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va, a7);
  v15 = a4;
  v7 = -1LL;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a7[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = "NULL";
  v12 = "NULL";
  if ( a7 )
    v12 = a7;
  if ( a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( a5 )
    v11 = a5;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const char *, __int64, __int64, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6cb4a034218b32e12369690dea550c7d_Traceguids,
           13LL,
           &v15,
           4LL,
           v11,
           v13,
           a6,
           16LL,
           v12,
           v10,
           va,
           4LL,
           0LL);
}
