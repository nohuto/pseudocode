/*
 * XREFs of ??1?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x1802752C4
 * Callers:
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$2 @ 0x1801F5D6E (_CDesktopPositioner--_FixPosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$3 @ 0x1801F5D7A (_CDesktopPositioner--_FixPosition_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_GetPreferredPosition_::_1_::dtor$1 @ 0x1801F5E16 (_CDesktopPositioner--_GetPreferredPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$2 @ 0x1801F5E4C (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$2 @ 0x1801F5EE2 (_CDesktopPositioner--ResizeView_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_FixPositionForLayout_::_1_::dtor$1 @ 0x1801FA188 (_CDesktopPositioner--_FixPositionForLayout_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_PersistPosition_::_1_::dtor$1 @ 0x1801FA1B2 (_CDesktopPositioner--_PersistPosition_--_1_--dtor$1.c)
 *     __lambda_07e5f686dfdeb06227a1526bda07edbe_::operator()_::_1_::dtor$2 @ 0x1801FA2A7 (__lambda_07e5f686dfdeb06227a1526bda07edbe_--operator()_--_1_--dtor$2.c)
 *     _std::map_Microsoft::WRL::ComPtr_IApplicationView__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition__std::less_Microsoft::WRL::ComPtr_IApplicationView____std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition_______::operator[]_::_1_::dtor$0 @ 0x1801FA2B9 (_std--map_Microsoft--WRL--ComPtr_IApplicationView__Microsoft--WRL--ComPtr_IOcclusionBasedApplica.c)
 *     _CWin32ApplicationView::SetPosition_::_1_::dtor$0 @ 0x1801FA3B1 (_CWin32ApplicationView--SetPosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$0 @ 0x1805011EC (_CDesktopPositioner--DragCompleted_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::~ComPtr<IOcclusionBasedApplicationViewPosition>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(a1);
}
