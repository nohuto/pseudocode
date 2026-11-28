/*
 * XREFs of ?QueryInterface@CThreadBindCtxLifetime@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025B550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThreadBindCtxLifetime::QueryInterface(
        CThreadBindCtxLifetime *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(
           this,
           &`CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
