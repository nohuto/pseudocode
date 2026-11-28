/*
 * XREFs of ?_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800CD9A8
 * Callers:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CDA6C (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CKeyboardSetting::_GetValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rax
  char v3; // bl
  const WCHAR *v4; // rsi
  int v5; // eax
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 10);
  pcbData = 4;
  v3 = 1;
  pvData = 1;
  v4 = *(const WCHAR **)(v1 + 24);
  if ( SHGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", v4, 0LL, &pvData, &pcbData)
    && (pvData = 1,
        pcbData = 4,
        SHGetValueW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\TabletTip\\1.7", v4, 0LL, &pvData, &pcbData)) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 10) + 40LL) )
      return v3;
    v5 = 0;
  }
  else
  {
    v5 = pvData;
  }
  if ( !v5 )
    return 0;
  return v3;
}
