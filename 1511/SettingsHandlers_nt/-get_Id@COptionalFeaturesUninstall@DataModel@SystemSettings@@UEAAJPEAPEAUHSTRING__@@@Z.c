/*
 * XREFs of ?get_Id@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C5200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::get_Id(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        HSTRING *a2)
{
  UINT32 v3; // edx
  const wchar_t *v4; // rcx

  if ( *((_DWORD *)this + 48) )
  {
    v3 = 42;
    v4 = L"SystemSettings_Optional_Features_Uninstall";
  }
  else
  {
    v3 = 39;
    v4 = L"SystemSettings_Optional_Features_Manage";
  }
  return WindowsCreateString((PCNZWCH)v4, v3, a2);
}
