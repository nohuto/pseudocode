/*
 * XREFs of ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007EA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATRunningStateSetting *this,
        unsigned __int8 a2)
{
  return SetRunningState(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 12) + 24LL) + 200LL), a2);
}
