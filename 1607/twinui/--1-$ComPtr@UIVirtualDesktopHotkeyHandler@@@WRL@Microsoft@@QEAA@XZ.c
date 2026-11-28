/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1802761A8
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$8 @ 0x1801FA0DA (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::~ComPtr<IVirtualDesktopHotkeyHandler>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::InternalRelease(a1);
}
