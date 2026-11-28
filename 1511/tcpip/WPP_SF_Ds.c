/*
 * XREFs of WPP_SF_Ds @ 0x1C0150578
 * Callers:
 *     IppDisconnectAddresses @ 0x1C008426C (IppDisconnectAddresses.c)
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IppReconnectAddresses @ 0x1C0085E84 (IppReconnectAddresses.c)
 *     IppUpdateFlAddressList @ 0x1C0089FA0 (IppUpdateFlAddressList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ds(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const char *a5)
{
  __int64 v6; // r9
  __int64 v7; // r9
  const char *v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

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
  return pfnWppTraceMessage(a1, 43LL, a3, a2, &v10, 4LL, v8, v7, 0LL);
}
