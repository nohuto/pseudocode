/*
 * XREFs of ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x180368BB0
 * Callers:
 *     _CWaitForApplications::AddWaitHandle_::_1_::dtor$2 @ 0x180388129 (_CWaitForApplications--AddWaitHandle_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CWaitForApplications::WaitInfo::~WaitInfo(CWaitForApplications::WaitInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->spWaitHandle);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->spView);
}
