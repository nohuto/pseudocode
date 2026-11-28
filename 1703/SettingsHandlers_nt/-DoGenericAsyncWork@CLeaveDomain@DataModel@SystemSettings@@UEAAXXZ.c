/*
 * XREFs of ?DoGenericAsyncWork@CLeaveDomain@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C3A90
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180088308 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLeaveDomain::DoGenericAsyncWork(
        SystemSettings::DataModel **this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  SystemSettings::DataModel::ExecuteAdminFlowWait(this[33], (__int64)&stru_18036D100, a3);
  this[33] = 0LL;
  SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___((__int64)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
}
