/*
 * XREFs of WPP_SF_lSl @ 0x1804E297C
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1804E1C80 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_lSl(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  const wchar_t *v10; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, const wchar_t *);
  if ( v10 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v10[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = L"NULL";
  if ( v10 )
    v6 = v10;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
           0x21u,
           va,
           4LL,
           v6,
           2 * v5,
           va1,
           4LL,
           0LL);
}
