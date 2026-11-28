/*
 * XREFs of ??1RecoveredViewInfo@@QEAA@XZ @ 0x180277928
 * Callers:
 *     _ViewWrapperBase::ApproveWinRtActivation_::_1_::dtor$3 @ 0x1801F8C13 (_ViewWrapperBase--ApproveWinRtActivation_--_1_--dtor$3.c)
 *     _ViewManagerBridge::OnConnected_::_1_::dtor$3 @ 0x1801F97EB (_ViewManagerBridge--OnConnected_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall RecoveredViewInfo::~RecoveredViewInfo(CDCompAbstractThumbnail **this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this);
}
