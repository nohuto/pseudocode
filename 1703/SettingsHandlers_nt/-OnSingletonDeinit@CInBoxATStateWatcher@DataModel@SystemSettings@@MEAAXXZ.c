/*
 * XREFs of ?OnSingletonDeinit@CInBoxATStateWatcher@DataModel@SystemSettings@@MEAAXXZ @ 0x1800810B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801ED918 (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::OnSingletonDeinit(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(*((_QWORD *)this + 26));
  *((_DWORD *)this + 51) = 0;
}
