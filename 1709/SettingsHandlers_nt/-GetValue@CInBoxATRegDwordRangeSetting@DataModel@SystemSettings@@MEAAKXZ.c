/*
 * XREFs of ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007F1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007FF54 (-_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this)
{
  __int64 v2; // rcx
  DWORD pcbData; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::_EnsureInitialized(this);
  v2 = *((_QWORD *)this + 12);
  pcbData = 4;
  if ( !SHGetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 0LL, &pvData, &pcbData) )
    *((_DWORD *)this + 62) = pvData;
  return *((unsigned int *)this + 62);
}
