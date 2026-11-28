/*
 * XREFs of _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$1 @ 0x18044F17D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 40));
}
