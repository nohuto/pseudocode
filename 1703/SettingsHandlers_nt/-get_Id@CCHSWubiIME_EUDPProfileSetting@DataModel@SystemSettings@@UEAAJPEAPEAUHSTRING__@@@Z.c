/*
 * XREFs of ?get_Id@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801616B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting::get_Id(
        SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *this,
        HSTRING *a2)
{
  *((_QWORD *)this + 39) = L"SystemSettings_Language_CHSWubiIME_EUDPProfileId";
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_CHSWubiIME_EUDPProfileId", 0x30u, a2);
}
