/*
 * XREFs of ?OnSingletonDeinit@CExtendedChangeNotificationSingleton@@MEAAXXZ @ 0x1801AD300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CExtendedChangeNotificationSingleton::OnSingletonDeinit(CExtendedChangeNotificationSingleton *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 50);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 50) = 0;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (RTL_SRWLOCK *)this + 21);
}
