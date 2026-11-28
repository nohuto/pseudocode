/*
 * XREFs of ??$As@UISnapAssistViewController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistViewController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EEFD8
 * Callers:
 *     ?SetCallback@CSnapAssistViewHost@@UEAAJPEAUISnapAssistCallback@@@Z @ 0x1802F0110 (-SetCallback@CSnapAssistViewHost@@UEAAJPEAUISnapAssistCallback@@@Z.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1802F0190 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<ISnapAssistViewController>(
        Microsoft::WRL::ComPtr<IMultitaskingViewController> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISnapAssistViewController> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(IMultitaskingViewController *, GUID *, Microsoft::WRL::ComPtr<ISnapAssistViewController> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_9077d385_77f1_4949_802c_435022613a8c,
           p.ptr_);
}
