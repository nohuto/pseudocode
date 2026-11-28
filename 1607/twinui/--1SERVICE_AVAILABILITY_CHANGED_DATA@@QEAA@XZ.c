/*
 * XREFs of ??1SERVICE_AVAILABILITY_CHANGED_DATA@@QEAA@XZ @ 0x180273B1C
 * Callers:
 *     _CApplicationManager::OnMessage_::_1_::dtor$11 @ 0x1801EF578 (_CApplicationManager--OnMessage_--_1_--dtor$11.c)
 *     _CIAMSpecialWindowBase::s_SpecialMsgWndProc_::_1_::dtor$11 @ 0x1801F29F8 (_CIAMSpecialWindowBase--s_SpecialMsgWndProc_--_1_--dtor$11.c)
 *     ?_SendServiceAvailabilityChangedNotification@CApplicationManager@@AEAAXPEAUIImmersiveApplication@@IQEBU_GUID@@W4IMM_APP_SERVICE_NOTIFY_FLAGS@@@Z @ 0x18026D5E8 (-_SendServiceAvailabilityChangedNotification@CApplicationManager@@AEAAXPEAUIImmersiveApplication.c)
 *     _CApplicationManager::_SendServiceAvailabilityChangedNotification_::_1_::dtor$1 @ 0x18026D739 (_CApplicationManager--_SendServiceAvailabilityChangedNotification_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall SERVICE_AVAILABILITY_CHANGED_DATA::~SERVICE_AVAILABILITY_CHANGED_DATA(
        SERVICE_AVAILABILITY_CHANGED_DATA *this)
{
  operator delete[](*((void **)this + 3));
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
