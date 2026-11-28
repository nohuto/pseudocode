/*
 * XREFs of ?DoGetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180080D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800813EC (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::DoGetValue(
        SystemSettings::DataModel::CInboxATRunningStateSetting *this,
        bool *a2)
{
  SystemSettings::DataModel::CInBoxATStateWatcher *v3; // rbx
  int v4; // ecx
  bool v5; // al

  v3 = *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 10) + 24LL);
  SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(v3, 0);
  v4 = *((_DWORD *)v3 + 51);
  v5 = 0;
  if ( v4 )
    v5 = v4 == 1;
  *a2 = v5;
}
