/*
 * XREFs of WPP_SF_dSq @ 0x1802F1960
 * Callers:
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F0B94 (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dSq(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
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
           &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
           0x12u,
           va,
           4LL,
           v6,
           2 * v5,
           va1,
           8LL,
           0LL);
}
