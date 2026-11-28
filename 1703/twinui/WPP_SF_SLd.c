/*
 * XREFs of WPP_SF_SLd @ 0x1804A2DD4
 * Callers:
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1804A1B00 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SLd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const wchar_t *_a3,
        unsigned int Logger_0,
        int id)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( _a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _a3[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = 2 * v7;
  if ( !_a3 )
    _a3 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_5118353196d9333f8bea7035656e2482_Traceguids,
    0xCu,
    _a3,
    v8,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
