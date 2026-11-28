/*
 * XREFs of WPP_SF_qs @ 0x1801EB4D4
 * Callers:
 *     ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801E91D0 (-OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAU.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qs(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *_a2, const void *a4, const char *id)
{
  const char *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  const void *v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = a4;
  v5 = id;
  if ( id )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( id[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !id )
    v5 = "NULL";
  TraceMessage(Logger, 0x2Bu, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, 0xFu, &v8, 8LL, v5, v7, 0LL);
}
