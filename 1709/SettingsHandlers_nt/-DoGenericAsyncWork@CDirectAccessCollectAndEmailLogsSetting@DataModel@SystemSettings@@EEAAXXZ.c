/*
 * XREFs of ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x180098500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x1800A415C (-CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 31) + 24LL))((char *)this + 248);
  SystemSettings::DataModel::CDirectAccessListener::CollectAndEmailLogs((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  *((_BYTE *)this + 288) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
}
