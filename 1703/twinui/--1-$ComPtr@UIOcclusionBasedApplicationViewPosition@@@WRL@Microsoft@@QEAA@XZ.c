/*
 * XREFs of ??1?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x180189CF4
 * Callers:
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$2 @ 0x18013F00E (_CDesktopPositioner--_FixPosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$3 @ 0x18013F01A (_CDesktopPositioner--_FixPosition_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$2 @ 0x18013F062 (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$2 @ 0x18013F0C2 (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_GetPreferredPosition_::_1_::dtor$1 @ 0x18013F0E6 (_CDesktopPositioner--_GetPreferredPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$2 @ 0x18013F152 (_CDesktopPositioner--ResizeView_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_PersistPosition_::_1_::dtor$1 @ 0x18013F981 (_CDesktopPositioner--_PersistPosition_--_1_--dtor$1.c)
 *     _std::map_Microsoft::WRL::ComPtr_IApplicationView__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition__std::less_Microsoft::WRL::ComPtr_IApplicationView____std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition_______::operator[]_::_1_::dtor$0 @ 0x18013F9E1 (_std--map_Microsoft--WRL--ComPtr_IApplicationView__Microsoft--WRL--ComPtr_IOcclusionBasedApplica.c)
 *     __lambda_dfebf297673207f513ad1d27a8f830a3_::operator()_::_1_::dtor$3 @ 0x1804193AF (__lambda_dfebf297673207f513ad1d27a8f830a3_--operator()_--_1_--dtor$3.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$0 @ 0x180419A88 (_CDesktopPositioner--DragCompleted_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPositionForLayout_::_1_::dtor$1 @ 0x18041A0E7 (_CDesktopPositioner--_FixPositionForLayout_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::~ComPtr<IOcclusionBasedApplicationViewPosition>(
        Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *this)
{
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(this);
}
