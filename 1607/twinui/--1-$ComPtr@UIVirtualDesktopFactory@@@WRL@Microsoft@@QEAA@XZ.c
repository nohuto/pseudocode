/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18027794C
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$2 @ 0x1801FA092 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$2.c)
 *     _CVirtualDesktopCollection::_CVirtualDesktopCollection_::_1_::dtor$1 @ 0x18054CAFE (_CVirtualDesktopCollection--_CVirtualDesktopCollection_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::~ComPtr<IVirtualDesktopFactory>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(a1);
}
