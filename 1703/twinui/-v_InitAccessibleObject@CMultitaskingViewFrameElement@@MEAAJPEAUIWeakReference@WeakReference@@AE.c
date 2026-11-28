/*
 * XREFs of ?v_InitAccessibleObject@CMultitaskingViewFrameElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D8AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags@@JAEBU_GUID@@PEAPEAX@Z @ 0x1800F6748 (-AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags.c)
 */

HRESULT __fastcall CMultitaskingViewFrameElement::v_InitAccessibleObject(
        CMultitaskingViewFrameElement *this,
        WeakReference::IWeakReference *pElement,
        const _GUID *riid,
        void **ppv)
{
  return AccessibleElement_CreateInstance(pElement, (AccessibleElementFlags)10, 50032, riid, ppv);
}
