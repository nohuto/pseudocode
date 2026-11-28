/*
 * XREFs of ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@QEAA@XZ @ 0x18018B064
 * Callers:
 *     _std::map_Microsoft::WRL::ComPtr_IApplicationView__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition__std::less_Microsoft::WRL::ComPtr_IApplicationView____std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition_______::operator[]_::_1_::dtor$1 @ 0x18013F9ED (_std--map_Microsoft--WRL--ComPtr_IApplicationView__Microsoft--WRL--ComPtr_IOcclusio_ea_18013F9ED.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>(
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > *this)
{
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&this->second);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
}
