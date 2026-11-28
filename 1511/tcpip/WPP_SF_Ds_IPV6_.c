/*
 * XREFs of WPP_SF_Ds_IPV6_ @ 0x1C015A614
 * Callers:
 *     IppMulticastTrace @ 0x1C0087CE0 (IppMulticastTrace.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ds_IPV6_(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, __int64 a6)
{
  __int64 v6; // r9
  __int64 v7; // r9
  const char *v8; // rdx
  int v10; // [rsp+88h] [rbp+20h] BYREF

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
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, int *, __int64, const char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           11LL,
           &v10,
           4LL,
           v8,
           v7,
           a6,
           16LL,
           0LL);
}
