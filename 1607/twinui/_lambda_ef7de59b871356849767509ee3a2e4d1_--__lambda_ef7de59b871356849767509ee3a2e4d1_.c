/*
 * XREFs of _lambda_ef7de59b871356849767509ee3a2e4d1_::__lambda_ef7de59b871356849767509ee3a2e4d1_ @ 0x180017B50
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_ef7de59b871356849767509ee3a2e4d1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180017AA0 (--_G-$CTaskWrapper@V_lambda_ef7de59b871356849767509ee3a2e4d1_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??$_NotifyFrameEvent@V_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@Z @ 0x18014061C (--$_NotifyFrameEvent@V_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ??$_NotifyFrameEvent@V_lambda_4c1352802533852b573d4ad647ba047a_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_4c1352802533852b573d4ad647ba047a_@@@Z @ 0x18043012C (--$_NotifyFrameEvent@V_lambda_4c1352802533852b573d4ad647ba047a_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ??$_NotifyFrameEvent@V_lambda_c70d466e53705bebc116464583ec8f40_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_c70d466e53705bebc116464583ec8f40_@@@Z @ 0x1804301DC (--$_NotifyFrameEvent@V_lambda_c70d466e53705bebc116464583ec8f40_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_ef7de59b871356849767509ee3a2e4d1_::__lambda_ef7de59b871356849767509ee3a2e4d1_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
  return Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(a1);
}
