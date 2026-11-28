/*
 * XREFs of WPP_SF_dS @ 0x1804EA1D8
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1804E6480 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18056CD80 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dS(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, int a4, const wchar_t *a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  const wchar_t *v8; // rcx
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
  v8 = L"NULL";
  if ( a5 )
    v8 = a5;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, &v10, 4LL, v8, 2 * v7, 0LL);
}
