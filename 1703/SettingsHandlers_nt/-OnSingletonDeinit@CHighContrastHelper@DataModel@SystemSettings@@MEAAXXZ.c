/*
 * XREFs of ?OnSingletonDeinit@CHighContrastHelper@DataModel@SystemSettings@@MEAAXXZ @ 0x180076BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::OnSingletonDeinit(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  SendMessageW(hWnd, 0x40Au, 1uLL, 0LL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    &SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    ((unsigned __int64)this + 168) & -(__int64)(this != 0LL));
}
