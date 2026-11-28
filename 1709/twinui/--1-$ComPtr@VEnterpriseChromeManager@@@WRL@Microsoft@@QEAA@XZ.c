/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180239044
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApplicationViewCollection_____ptr64_&___ptr64_IImmersiveApplicationNotificationService_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x180238CDF (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeManager_EnterpriseChrom_ea_180238CDF.c)
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0 @ 0x18023954D (_EnterpriseChromeManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::~ComPtr<EnterpriseChromeManager>(
        Microsoft::WRL::ComPtr<EnterpriseChromeManager> *this)
{
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)this);
}
