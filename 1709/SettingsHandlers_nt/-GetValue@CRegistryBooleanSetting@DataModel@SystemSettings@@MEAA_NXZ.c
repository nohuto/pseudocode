/*
 * XREFs of ?GetValue@CRegistryBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180078F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CRegistryBooleanSetting::GetValue(
        SystemSettings::DataModel::CRegistryBooleanSetting *this)
{
  __int64 v1; // r8
  int v3; // [rsp+40h] [rbp+8h] BYREF
  DWORD v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 12);
  v3 = 0;
  v4 = 4;
  SHGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Accessibility", *(LPCWSTR *)(v1 + 24), 0LL, &v3, &v4);
  return v3 == 1;
}
