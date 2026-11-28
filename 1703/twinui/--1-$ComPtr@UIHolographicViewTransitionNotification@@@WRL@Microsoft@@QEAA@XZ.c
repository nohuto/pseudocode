/*
 * XREFs of ??1?$ComPtr@UIHolographicViewTransitionNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B208
 * Callers:
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$9 @ 0x18013F659 (_CVirtualDesktopComponent--SubscribeToServices_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IHolographicViewTransitionNotification>::~ComPtr<IHolographicViewTransitionNotification>(
        Microsoft::WRL::ComPtr<IHolographicViewTransitionNotification> *this)
{
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotification>::InternalRelease(this);
}
