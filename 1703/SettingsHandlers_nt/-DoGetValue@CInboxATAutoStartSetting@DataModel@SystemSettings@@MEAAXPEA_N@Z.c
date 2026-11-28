/*
 * XREFs of ?DoGetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180080D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoGetValue(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this,
        bool *a2)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartSetting *, const WCHAR *, SystemSettings::DataModel::CInboxATAutoStartSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
}
