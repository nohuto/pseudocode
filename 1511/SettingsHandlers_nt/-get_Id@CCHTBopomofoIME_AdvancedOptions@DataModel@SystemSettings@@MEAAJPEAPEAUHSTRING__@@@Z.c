/*
 * XREFs of ?get_Id@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180145C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::get_Id(
        SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  __int64 v4; // rdx

  v2 = (const WCHAR *)*((_QWORD *)this + 29);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  return WindowsCreateString(v2, v4, a2);
}
