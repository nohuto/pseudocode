/*
 * XREFs of _IsGameManager::_IsGameManager_::_1_::dtor$1 @ 0x1801F1567
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IsGameManager::_IsGameManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>::~unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>((std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter> *)(*(_QWORD *)(a2 + 64) + 16LL));
}
