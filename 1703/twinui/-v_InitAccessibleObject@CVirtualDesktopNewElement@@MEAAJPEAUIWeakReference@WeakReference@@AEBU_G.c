/*
 * XREFs of ?v_InitAccessibleObject@CVirtualDesktopNewElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1803322E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags@@JAEBU_GUID@@PEAPEAX@Z @ 0x1800F6748 (-AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::v_InitAccessibleObject(
        CVirtualDesktopNewElement *this,
        WeakReference::IWeakReference *pElement,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ppv)
{
  return AccessibleElement_CreateInstance(pElement, TraceLogging|Telemetry|0x8, 50000, riid, ppv);
}
