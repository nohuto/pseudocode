/*
 * XREFs of ?get_Id@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016C360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting::get_Id(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  __int64 v4; // rdx

  v2 = (const WCHAR *)*((_QWORD *)this + 30);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  return WindowsCreateString(v2, v4, a2);
}
