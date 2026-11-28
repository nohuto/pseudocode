/*
 * XREFs of ??$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISwitchToAppCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802BB144
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802BB360 (-Run@-$CTaskWrapper@V_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?v_ActivateApp@CDelayedCallbackActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1802BB4D0 (-v_ActivateApp@CDelayedCallbackActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CMarshaledInterface::UnmarshalAndRelease<ISwitchToAppCallback>(
        SizeConversionViewInfo **this,
        void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_12ba4720_3588_44ab_abf8_a81f28f8807f, a2, 1);
}
