/*
 * XREFs of ?GetValueString@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C6590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CPCSystemSerialNumber@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C6C48 (-_Initialize@CPCSystemSerialNumber@DataModel@SystemSettings@@AEAAJXZ.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CPCSystemSerialNumber::GetValueString(HSTRING *this, HSTRING *a2)
{
  HRESULT result; // eax

  result = SystemSettings::DataModel::CPCSystemSerialNumber::_Initialize((SystemSettings::DataModel::CPCSystemSerialNumber *)this);
  if ( result >= 0 )
    return WindowsDuplicateString(this[25], a2);
  return result;
}
