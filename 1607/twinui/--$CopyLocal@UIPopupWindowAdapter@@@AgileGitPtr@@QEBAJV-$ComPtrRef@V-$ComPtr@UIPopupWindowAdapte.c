/*
 * XREFs of ??$CopyLocal@UIPopupWindowAdapter@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAdapter@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804D528C
 * Callers:
 *     ?Invoke@CDataTransferBrokerCallbacks@@UEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1804D7140 (-Invoke@CDataTransferBrokerCallbacks@@UEAAJPEAUIModalWindowExperienceManager@ModalExperience@She.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPopupWindowAdapter>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_5c03c07b_525b_44c3_a78a_000c379b9c00, a2);
}
