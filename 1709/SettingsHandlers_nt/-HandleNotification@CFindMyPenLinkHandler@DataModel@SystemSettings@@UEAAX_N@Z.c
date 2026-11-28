/*
 * XREFs of ?HandleNotification@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18002C0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::HandleNotification(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CFindMyPenLinkHandler *)((char *)this - 224),
    L"IsApplicable");
}
