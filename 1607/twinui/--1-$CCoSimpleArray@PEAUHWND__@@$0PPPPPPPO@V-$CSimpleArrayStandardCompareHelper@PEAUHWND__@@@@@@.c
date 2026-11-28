/*
 * XREFs of ??1?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@QEAA@XZ @ 0x180273EF8
 * Callers:
 *     _CWin32ApplicationView::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x1801F1AEA (_CWin32ApplicationView--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     _CWin32ApplicationView::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1801F1AFD (_CWin32ApplicationView--_scalar_deleting_destructor__--_1_--dtor$4.c)
 *     _CWin32ApplicationView::_scalar_deleting_destructor__::_1_::dtor$5 @ 0x1801F1B09 (_CWin32ApplicationView--_scalar_deleting_destructor__--_1_--dtor$5.c)
 *     _ApplicationViewManagement::ToolWindowGathererTemplated_ApplicationViewManagement::AssociatedWindowWin32Calls_::GatherWindows_::_1_::dtor$0 @ 0x1801F46FD (_ApplicationViewManagement--ToolWindowGathererTemplated_ApplicationViewManagement--AssociatedWin.c)
 *     _ApplicationViewManagement::ToolWindowGathererTemplated_ApplicationViewManagement::AssociatedWindowWin32Calls_::GatherWindows_::_1_::dtor$2 @ 0x1801F4709 (_ApplicationViewManagement--ToolWindowGathererTemplated_ApplicationViewManagement--_ea_1801F4709.c)
 *     _CClassicWindowManager::EnumerateOwnershipTree_::_1_::dtor$1 @ 0x1802974E8 (_CClassicWindowManager--EnumerateOwnershipTree_--_1_--dtor$1.c)
 *     _CClassicWindowManager::EnumerateOwnershipTree_::_1_::dtor$5 @ 0x180297518 (_CClassicWindowManager--EnumerateOwnershipTree_--_1_--dtor$5.c)
 *     _CWin32ApplicationView::EnumerateOwnershipTree_::_1_::dtor$2 @ 0x1802BE5F3 (_CWin32ApplicationView--EnumerateOwnershipTree_--_1_--dtor$2.c)
 *     _CWin32ApplicationView::EnumerateOwnershipTree_::_1_::dtor$7 @ 0x1802BE623 (_CWin32ApplicationView--EnumerateOwnershipTree_--_1_--dtor$7.c)
 *     ?_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ @ 0x180432BD4 (-_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18053A6EC (--1TabletModeController@@UEAA@XZ.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$4 @ 0x1805567EB (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$4.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$5 @ 0x1805567F7 (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$5.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$22 @ 0x180556831 (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$22.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$23 @ 0x18055683D (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$23.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$24 @ 0x180556849 (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$24.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$25 @ 0x180556855 (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$25.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<HWND__ *,4294967294,CSimpleArrayStandardCompareHelper<HWND__ *>>::~CCoSimpleArray<HWND__ *,4294967294,CSimpleArrayStandardCompareHelper<HWND__ *>>(
        __int64 a1)
{
  CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll(a1);
}
