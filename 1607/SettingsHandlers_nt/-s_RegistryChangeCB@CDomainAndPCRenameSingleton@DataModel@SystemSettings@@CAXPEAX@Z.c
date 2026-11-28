/*
 * XREFs of ?s_RegistryChangeCB@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@CAXPEAX@Z @ 0x1801CC5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::s_RegistryChangeCB(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *a1)
{
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending(a1);
}
