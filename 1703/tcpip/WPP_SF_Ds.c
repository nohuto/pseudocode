/*
 * XREFs of WPP_SF_Ds @ 0x1C016ACFC
 * Callers:
 *     IppDisconnectAddresses @ 0x1C007D2AC (IppDisconnectAddresses.c)
 *     IppUpdateFlAddressList @ 0x1C0090784 (IppUpdateFlAddressList.c)
 *     IppReconnectAddresses @ 0x1C00935D4 (IppReconnectAddresses.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ds(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const char *a5)
{
  const char *v5; // r9
  __int64 v6; // r8
  __int64 v7; // r8
  int v9; // [rsp+78h] [rbp+20h] BYREF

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
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_63394fa089123fe9a2580dffc0337f13_Traceguids,
           a2,
           &v9,
           4LL,
           v5,
           v7,
           0LL);
}
