/*
 * XREFs of ??1?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@QEAA@XZ @ 0x180274C44
 * Callers:
 *     _CApplicationViewBase::SetVirtualDesktopId_::_1_::dtor$2 @ 0x1801F02E6 (_CApplicationViewBase--SetVirtualDesktopId_--_1_--dtor$2.c)
 *     _CApplicationViewManager::RemoveApplicationView_::_1_::dtor$5 @ 0x1801F064C (_CApplicationViewManager--RemoveApplicationView_--_1_--dtor$5.c)
 *     _CApplicationViewManager::v_PublishServices_::_1_::dtor$0 @ 0x1801F07EC (_CApplicationViewManager--v_PublishServices_--_1_--dtor$0.c)
 *     _GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_712fa0ba2d8bf27a4057fb1c931fbf13____::_1_::dtor$0 @ 0x1801F4B02 (_GlobalsUtility--CGlobals_ApplicationViewManagement--CGlobals_--Get__lambda_712fa0ba2d8bf27a4057.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ApplicationViewManagement::CGlobals_ApplicationViewManagement::CGlobals_CApplicationViewManager_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FC300 (_Microsoft--WRL--Details--MakeAndInitialize_ApplicationViewManagement--CGlobals_ApplicationViewM.c)
 *     __lambda_3752109e28d6ea02fd1f915d996064c2_::operator()_::_1_::dtor$2 @ 0x18027504B (__lambda_3752109e28d6ea02fd1f915d996064c2_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::~ComPtr<ApplicationViewManagement::CGlobals>(
        __int64 *a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalRelease(a1, a2);
}
