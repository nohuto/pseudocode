/*
 * XREFs of ?get_Description@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009B8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::get_Description(
        const WCHAR *this,
        HSTRING *a2,
        HSTRING *a3)
{
  if ( (*((_DWORD *)this + 64) == 3 || *((_DWORD *)this + 65) != 1) && *((_DWORD *)this + 65) )
    return SystemSettings::DataModel::WindowsCreateString(this + 135, (unsigned __int16 *)a2, a3);
  else
    return SystemSettings::DataModel::GetResourceStringById(
             (SystemSettings::DataModel *)L"SystemSettings_Connections_NotConnected",
             a2,
             a3);
}
