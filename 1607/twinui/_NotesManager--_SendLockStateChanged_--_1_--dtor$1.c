/*
 * XREFs of _NotesManager::_SendLockStateChanged_::_1_::dtor$1 @ 0x18044CEB5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_SendLockStateChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 48));
}
