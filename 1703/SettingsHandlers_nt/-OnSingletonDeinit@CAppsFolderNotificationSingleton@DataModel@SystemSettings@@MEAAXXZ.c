/*
 * XREFs of ?OnSingletonDeinit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801CD2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 50);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 50) = 0;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    (_QWORD *)this + 21);
}
