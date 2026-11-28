/*
 * XREFs of ?get_Description@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::get_Description(
        SystemSettings::DataModel::CMbnUnblockPinError *this,
        HSTRING *a2,
        HSTRING *a3)
{
  SystemSettings::DataModel *v4; // rcx
  HRESULT ResourceStringById; // eax
  unsigned __int32 v6; // edi

  *a2 = 0LL;
  v4 = (SystemSettings::DataModel *)*((_QWORD *)this + 29);
  if ( v4 )
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, a2, a3);
  else
    ResourceStringById = WindowsCreateString(0LL, 0, a2);
  v6 = ResourceStringById;
  WindowsGetStringRawBuffer(*a2, 0LL);
  return v6;
}
