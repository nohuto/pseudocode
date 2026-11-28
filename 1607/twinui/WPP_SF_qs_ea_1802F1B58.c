/*
 * XREFs of WPP_SF_qs @ 0x1802F1B58
 * Callers:
 *     ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1802EF6B0 (-OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAU.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qs(TRACEHANDLE a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  const char *v5; // rax
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  const char *v9; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, const char *);
  if ( v9 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v9[v3] );
    v4 = v3 + 1;
  }
  else
  {
    v4 = 5LL;
  }
  v5 = "NULL";
  if ( v9 )
    v5 = v9;
  return TraceMessage(a1, 0x2Bu, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, 0xFu, va, 8LL, v5, v4, 0LL);
}
