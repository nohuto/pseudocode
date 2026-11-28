/*
 * XREFs of _lambda_f99173f87317c47708c593a109b981f4_::__lambda_f99173f87317c47708c593a109b981f4_ @ 0x18049D898
 * Callers:
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@UEAAPEAXI@Z @ 0x18049DAC0 (--_E-$CMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@UEAAPEAXI@Z.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18049EF8C (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_f99173f87317c47708c593a109b981f4_::__lambda_f99173f87317c47708c593a109b981f4_(
        __int64 a1,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 32), a2);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 24));
}
