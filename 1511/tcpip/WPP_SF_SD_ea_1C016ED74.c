/*
 * XREFs of WPP_SF_SD @ 0x1C016ED74
 * Callers:
 *     FlBindAdapter @ 0x1C0099B90 (FlBindAdapter.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00ACBE0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_SD(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v5; // r10
  __int64 v6; // rax
  const wchar_t *v7; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    if ( *a4 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a4[v6] );
      v5 = 2 * v6 + 2;
    }
    else
    {
      v5 = 14LL;
    }
  }
  else
  {
    v5 = 10LL;
  }
  if ( a4 )
  {
    v7 = L"<NULL>";
    if ( *a4 )
      v7 = a4;
  }
  else
  {
    v7 = L"NULL";
  }
  return pfnWppTraceMessage(a1, 43LL, a3, a2, v7, v5, va, 4LL, 0LL);
}
