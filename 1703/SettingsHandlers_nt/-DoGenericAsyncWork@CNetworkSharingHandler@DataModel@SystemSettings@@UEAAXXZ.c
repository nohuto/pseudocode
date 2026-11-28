/*
 * XREFs of ?DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x1800AE2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800BCFAC (-SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSharingHandler::DoGenericAsyncWork(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  if ( SetConnectionSharingOption(*((_BYTE *)this + 203), (const struct _GUID *)((char *)this + 216)) >= 0 )
    *((_BYTE *)this + 202) = *((_BYTE *)this + 203);
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, _QWORD))(*(_QWORD *)this + 168LL))(
    this,
    0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F59A0);
  SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___(&SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier);
}
