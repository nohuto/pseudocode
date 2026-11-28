/*
 * XREFs of ??$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804DAFD4
 * Callers:
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1804DC498 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805B997C (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPrintTaskPriv>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_27048c11_da95_4883_be94_382d87315c9e, a2);
}
