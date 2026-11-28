/*
 * XREFs of ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@QEAA@XZ @ 0x18005F29C
 * Callers:
 *     ??A?$map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@@std@@QEAAAEAV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@$$QEAV?$ComPtr@UIApplicationView@@@34@@Z @ 0x18005F3FC (--A-$map@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusionBasedApplicationViewP.c)
 *     ??A?$map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@@std@@QEAAAEAV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@AEBV?$ComPtr@UIApplicationView@@@34@@Z @ 0x18005F49C (--A-$map@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusionBasedApp_ea_18005F49C.c)
 *     _std::map_Microsoft::WRL::ComPtr_IApplicationView__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition__std::less_Microsoft::WRL::ComPtr_IApplicationView____std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition_______::operator[]_::_1_::dtor$1 @ 0x1801FA2C5 (_std--map_Microsoft--WRL--ComPtr_IApplicationView__Microsoft--WRL--ComPtr_IOcclusio_ea_1801FA2C5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(a1 + 8);
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1);
}
