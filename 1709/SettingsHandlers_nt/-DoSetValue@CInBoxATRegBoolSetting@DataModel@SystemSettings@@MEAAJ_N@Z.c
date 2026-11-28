/*
 * XREFs of ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007E8C0
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18001DB50 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this,
        char a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  BOOL pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 12);
  v3 = 0;
  pvData = a2 != 0;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &pvData, 4u);
  if ( v4 )
  {
    if ( v4 > 0 )
      return (unsigned __int16)v4 | 0x80070000;
    else
      return (unsigned int)v4;
  }
  return v3;
}
