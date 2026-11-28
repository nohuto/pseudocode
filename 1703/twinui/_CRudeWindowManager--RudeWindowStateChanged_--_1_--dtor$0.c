/*
 * XREFs of _CRudeWindowManager::RudeWindowStateChanged_::_1_::dtor$0 @ 0x18013D37B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRudeWindowManager::RudeWindowStateChanged_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 7);
}
