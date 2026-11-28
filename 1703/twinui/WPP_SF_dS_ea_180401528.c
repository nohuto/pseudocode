/*
 * XREFs of WPP_SF_dS @ 0x180401528
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1803FDA30 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1804A10E0 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dS(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, int _a1, const wchar_t *_a2)
{
  const wchar_t *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = _a1;
  v5 = _a2;
  if ( _a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _a2[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !_a2 )
    v5 = L"NULL";
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v8, 4LL, v5, 2 * v7, 0LL);
}
