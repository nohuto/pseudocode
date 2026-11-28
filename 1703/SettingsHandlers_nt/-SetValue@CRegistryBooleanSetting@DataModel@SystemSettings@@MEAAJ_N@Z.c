/*
 * XREFs of ?SetValue@CRegistryBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007B320
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegistryBooleanSetting::SetValue(
        SystemSettings::DataModel::CRegistryBooleanSetting *this,
        char a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  BOOL pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 10);
  pvData = a2 != 0;
  if ( SHSetValueW(HKEY_CURRENT_USER, L"Control Panel\\Accessibility", *(LPCWSTR *)(v3 + 24), 4u, &pvData, 4u) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
