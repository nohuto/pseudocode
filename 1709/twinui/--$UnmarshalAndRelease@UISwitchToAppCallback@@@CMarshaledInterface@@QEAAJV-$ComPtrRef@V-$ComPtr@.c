/*
 * XREFs of ??$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISwitchToAppCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195614
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_70b3c21625f22b456f817e47f2c0e20d___::Run @ 0x180195870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_70b3c21625f22b456f817e47f2c0e20d___--Run.c)
 *     ?v_ActivateApp@CDelayedCallbackActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1801959C0 (-v_ActivateApp@CDelayedCallbackActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CMarshaledInterface::UnmarshalAndRelease<ISwitchToAppCallback>(
        CMarshaledInterface *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchToAppCallback> > pp)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)pp.ptr_);
  return CMarshaledInterface::_Unmarshal(this, &GUID_12ba4720_3588_44ab_abf8_a81f28f8807f, (void **)&pp.ptr_->ptr_, 1);
}
