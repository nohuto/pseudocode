/*
 * XREFs of ??1?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x180160A48
 * Callers:
 *     _std::map_Microsoft::WRL::ComPtr_IApplicationView__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition__std::less_Microsoft::WRL::ComPtr_IApplicationView____std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition_______::operator[]_::_1_::dtor$0 @ 0x18010F26C (_std--map_Microsoft--WRL--ComPtr_IApplicationView__Microsoft--WRL--ComPtr_IOcclusionBasedApplica.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$2 @ 0x180110C9C (_CDesktopPositioner--_FixPosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$3 @ 0x180110CA8 (_CDesktopPositioner--_FixPosition_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$2 @ 0x180110CFC (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$2 @ 0x180110D74 (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_GetPreferredPosition_::_1_::dtor$1 @ 0x180110D98 (_CDesktopPositioner--_GetPreferredPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$2 @ 0x180110E0C (_CDesktopPositioner--ResizeView_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_PersistPosition_::_1_::dtor$1 @ 0x1801121D9 (_CDesktopPositioner--_PersistPosition_--_1_--dtor$1.c)
 *     __lambda_dfebf297673207f513ad1d27a8f830a3_::operator()_::_1_::dtor$3 @ 0x1803E3CF3 (__lambda_dfebf297673207f513ad1d27a8f830a3_--operator()_--_1_--dtor$3.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$0 @ 0x1803E43C8 (_CDesktopPositioner--DragCompleted_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPositionForLayout_::_1_::dtor$1 @ 0x1803E4BA3 (_CDesktopPositioner--_FixPositionForLayout_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::~ComPtr<IOcclusionBasedApplicationViewPosition>(
        Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *this)
{
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(this);
}
