/*
 * XREFs of ?get_Description@CProxyConfigDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CProxyConfigDescription::get_Description(
        SystemSettings::DataModel::CProxyConfigDescription *this,
        HSTRING *a2)
{
  wchar_t *v2; // rax

  *a2 = 0LL;
  v2 = L"SystemSettings_Proxy_ManualConfig_AlternateDescription";
  if ( !*((_BYTE *)this + 184) )
    v2 = L"SystemSettings_Proxy_ManualConfig_Description";
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)v2,
           a2,
           (HSTRING *)L"SystemSettings_Proxy_ManualConfig_Description");
}
