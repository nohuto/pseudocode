/*
 * XREFs of ??$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803BD494
 * Callers:
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1803BE674 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804B5840 (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPrintTaskPriv>(
        AgileGitPtr *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPrintTaskPriv> > ptr)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ptr.ptr_);
  return AgileGitPtr::CopyLocal(this, &GUID_27048c11_da95_4883_be94_382d87315c9e, (void **)&ptr.ptr_->ptr_);
}
