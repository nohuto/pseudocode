/*
 * XREFs of WPP_SF_dldl @ 0x1804A77A4
 * Callers:
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A7394 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dldl(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a3,
        int _a4,
        int Logger_0,
        int id,
        int TraceGuid)
{
  int _a2[6]; // [rsp+70h] [rbp-18h] BYREF
  int v8; // [rsp+A8h] [rbp+20h] BYREF

  v8 = _a4;
  _a2[0] = 0;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
    0x24u,
    &v8,
    4LL,
    _a2,
    4LL,
    &id,
    4LL,
    &TraceGuid,
    4LL,
    0LL);
}
