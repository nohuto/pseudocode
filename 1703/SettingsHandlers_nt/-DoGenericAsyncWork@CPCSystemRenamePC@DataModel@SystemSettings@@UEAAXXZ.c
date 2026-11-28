/*
 * XREFs of ?DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C3AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180088308 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemRenamePC::DoGenericAsyncWork(
        SystemSettings::DataModel **this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v4; // rcx

  SystemSettings::DataModel::ExecuteAdminFlowWait(this[33], (__int64)&stru_18036CE90, a3);
  this[33] = 0LL;
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(v4);
}
