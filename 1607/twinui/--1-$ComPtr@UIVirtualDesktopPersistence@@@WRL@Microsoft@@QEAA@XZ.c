/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAA@XZ @ 0x180277964
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$4 @ 0x1801FA0AA (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$4.c)
 *     _CVirtualDesktopCollection::_CVirtualDesktopCollection_::_1_::dtor$2 @ 0x18054CB0E (_CVirtualDesktopCollection--_CVirtualDesktopCollection_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::~ComPtr<IVirtualDesktopPersistence>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(a1);
}
