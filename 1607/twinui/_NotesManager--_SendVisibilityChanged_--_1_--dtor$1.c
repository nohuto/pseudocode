/*
 * XREFs of _NotesManager::_SendVisibilityChanged_::_1_::dtor$1 @ 0x18044D16C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_SendVisibilityChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 72));
}
