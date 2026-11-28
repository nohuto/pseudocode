/*
 * XREFs of ??1CAutoApplicationCreationResourceGuarantee@@QEAA@XZ @ 0x180104478
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079848 (-_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     _CApplicationManager::_HandleViewCreation_::_1_::dtor$3 @ 0x1801EF2E2 (_CApplicationManager--_HandleViewCreation_--_1_--dtor$3.c)
 *     ?SetApplicationWindow@CApplicationManager@@UEAAJPEAUHWND__@@W4SET_APPLICATION_WINDOW_OPTION@@@Z @ 0x180291450 (-SetApplicationWindow@CApplicationManager@@UEAAJPEAUHWND__@@W4SET_APPLICATION_WINDOW_OPTION@@@Z.c)
 *     _CApplicationManager::SetApplicationWindow_::_1_::dtor$0 @ 0x1802914DC (_CApplicationManager--SetApplicationWindow_--_1_--dtor$0.c)
 *     ?DragEnter@CAppViewManager@@UEAAJU_GUID@@PEBGUtagPOINT@@@Z @ 0x18029BCD0 (-DragEnter@CAppViewManager@@UEAAJU_GUID@@PEBGUtagPOINT@@@Z.c)
 *     _CAppViewManager::DragEnter_::_1_::dtor$5 @ 0x18029C285 (_CAppViewManager--DragEnter_--_1_--dtor$5.c)
 *     ?SplitView@CAppViewManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@PEAPEAU3@@Z @ 0x18029D120 (-SplitView@CAppViewManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@PEAPEAU3@@Z.c)
 *     _CAppViewManager::SplitView_::_1_::dtor$2 @ 0x18029D312 (_CAppViewManager--SplitView_--_1_--dtor$2.c)
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_KPEAUIAsyncCallback@@@Z @ 0x1802A2468 (-_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_K.c)
 *     _CAppViewManager::_ShowViewAsyncWorker_::_1_::dtor$2 @ 0x1802A2AE9 (_CAppViewManager--_ShowViewAsyncWorker_--_1_--dtor$2.c)
 * Callees:
 *     ?UnensureFramePool@CApplicationFrameService@@UEAAJXZ @ 0x180104560 (-UnensureFramePool@CApplicationFrameService@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoApplicationCreationResourceGuarantee::~CAutoApplicationCreationResourceGuarantee(
        CApplicationFrameService **this)
{
  CApplicationFrameService *v2; // rcx
  __int64 (__fastcall *v3)(CApplicationFrameService *__hidden); // rax

  v2 = *this;
  v3 = *(__int64 (__fastcall **)(CApplicationFrameService *__hidden))(*(_QWORD *)v2 + 48LL);
  if ( v3 == CApplicationFrameService::UnensureFramePool )
    CApplicationFrameService::UnensureFramePool(v2);
  else
    v3(v2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
