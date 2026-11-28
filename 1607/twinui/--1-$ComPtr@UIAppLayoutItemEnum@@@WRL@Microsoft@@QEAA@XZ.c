/*
 * XREFs of ??1?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x180274A58
 * Callers:
 *     _VirtualDesktopTabletModePolicy::TransitionToDesktopMode_::_1_::dtor$1 @ 0x1801F43A9 (_VirtualDesktopTabletModePolicy--TransitionToDesktopMode_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::~ComPtr<IAppLayoutItemEnum>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(a1);
}
