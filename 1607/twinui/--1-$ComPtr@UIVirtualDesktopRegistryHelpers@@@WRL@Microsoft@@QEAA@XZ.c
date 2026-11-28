/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x180277958
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1801FA09E (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::~ComPtr<IVirtualDesktopRegistryHelpers>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(a1);
}
