/*
 * XREFs of ?GetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007D870
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007E3C4 (-_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this)
{
  __int64 v2; // rcx
  DWORD pcbData; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CNarratorDwordRangeSetting::_EnsureInitialized(this);
  v2 = *((_QWORD *)this + 10);
  pcbData = 4;
  if ( !SHGetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 0LL, &pvData, &pcbData) )
    *((_DWORD *)this + 58) = pvData;
  return *((unsigned int *)this + 58);
}
