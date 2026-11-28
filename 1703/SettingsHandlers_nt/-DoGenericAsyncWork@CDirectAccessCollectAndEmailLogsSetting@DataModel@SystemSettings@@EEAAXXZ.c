/*
 * XREFs of ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x1800ABF40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x1800B830C (-CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 29) + 24LL))((char *)this + 232);
  SystemSettings::DataModel::CDirectAccessListener::CollectAndEmailLogs((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  *((_BYTE *)this + 272) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F59A0);
}
