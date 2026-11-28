/*
 * XREFs of WPP_SF_SSD @ 0x1C016B194
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C016AFF4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_SSD(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // r10
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = -1LL;
  v7 = 10LL;
  if ( a5 )
  {
    if ( *a5 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a5[v9] );
      v8 = 2 * v9 + 2;
    }
    else
    {
      v8 = 14LL;
    }
  }
  else
  {
    v8 = 10LL;
  }
  v10 = L"<NULL>";
  if ( a5 )
  {
    v11 = L"<NULL>";
    if ( *a5 )
      v11 = a5;
  }
  else
  {
    v11 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v5;
      while ( a4[v5] );
      v7 = 2 * v5 + 2;
    }
    else
    {
      v7 = 14LL;
    }
    if ( *a4 )
      v10 = a4;
  }
  else
  {
    v10 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids,
           14LL,
           v10,
           v7,
           v11,
           v8,
           va,
           4LL,
           0LL);
}
