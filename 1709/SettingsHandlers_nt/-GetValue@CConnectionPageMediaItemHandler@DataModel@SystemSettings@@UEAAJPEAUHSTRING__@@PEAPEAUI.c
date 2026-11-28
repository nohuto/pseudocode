/*
 * XREFs of ?GetValue@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009B750
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::GetValue(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  struct IInspectable **v7; // r8
  int v8; // eax
  wchar_t *v9; // rcx
  char v11; // cl
  unsigned int v13; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309450, (const unsigned __int16 *)a3) )
  {
    v8 = *((_DWORD *)this + 65);
    if ( v8 == 3 )
    {
      v9 = L"SystemSettings_Connections_Connected";
    }
    else
    {
      if ( v8 != 2 )
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
      v9 = L"SystemSettings_Connections_Limited";
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180309460, (const unsigned __int16 *)v7) )
  {
    v13 = 0;
    v11 = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\MobileBroadband",
            (const WCHAR *)L"DisplayNewCellUX",
            &v13) >= 0
       && v13 == 1;
    SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v5;
}
