/*
 * XREFs of ?OnSingletonDeinit@CInBoxATStateWatcher@DataModel@SystemSettings@@MEAAXXZ @ 0x18007F820
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::OnSingletonDeinit(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(*((_QWORD *)this + 26));
  *((_DWORD *)this + 51) = 0;
}
