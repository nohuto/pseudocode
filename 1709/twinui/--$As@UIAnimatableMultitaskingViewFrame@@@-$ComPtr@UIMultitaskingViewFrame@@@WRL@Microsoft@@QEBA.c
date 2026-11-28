/*
 * XREFs of ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EA558
 * Callers:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x1802EEB34 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 *     ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x1802EF600 (-AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
        Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(IMultitaskingViewFrame *, GUID *, Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_8abfc9d8_76e2_4753_b8a8_7992cf383c05,
           p.ptr_);
}
