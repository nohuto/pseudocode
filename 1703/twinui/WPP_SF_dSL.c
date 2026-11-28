/*
 * XREFs of WPP_SF_dSL @ 0x1804A2E60
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1804A1320 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1804A1B00 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1804A1C38 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dSL(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        int _a2,
        const wchar_t *_a3,
        unsigned int Logger_0)
{
  const wchar_t *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // [rsp+88h] [rbp+20h] BYREF

  v10 = _a2;
  v6 = _a3;
  if ( _a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( _a3[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = 2 * v8;
  if ( !_a3 )
    v6 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_5118353196d9333f8bea7035656e2482_Traceguids,
    id,
    &v10,
    4LL,
    v6,
    v9,
    &Logger_0,
    4LL,
    0LL);
}
