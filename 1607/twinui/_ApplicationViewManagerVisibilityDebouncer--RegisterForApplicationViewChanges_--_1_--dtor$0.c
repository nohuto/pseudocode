/*
 * XREFs of _ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges_::_1_::dtor$0 @ 0x1801F06C4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::~ComPtr<IApplicationViewChangeListener>(a2 + 88);
}
