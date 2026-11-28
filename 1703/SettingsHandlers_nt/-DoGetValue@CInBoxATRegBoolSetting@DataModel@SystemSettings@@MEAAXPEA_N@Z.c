/*
 * XREFs of ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180080CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this,
        bool *a2)
{
  __int64 v2; // rcx
  DWORD v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 10);
  v4 = 4;
  if ( !SHGetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 0LL, &v5, &v4) )
    *a2 = v5 != 0;
}
