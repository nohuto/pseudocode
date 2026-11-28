/*
 * XREFs of ?_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BD280
 * Callers:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BD3A8 (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180022410 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

char __fastcall SystemSettings::DataModel::CKeyboardSetting::_GetValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rax
  char v2; // bl
  const WCHAR *v4; // rbp
  const WCHAR *v5; // rsi
  int v6; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 12);
  v2 = 1;
  pvData = 1;
  pcbData = 4;
  v4 = *(const WCHAR **)(v1 + 24);
  v5 = L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1";
  if ( !SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this) )
    v5 = L"Software\\Microsoft\\TabletTip\\1.7";
  if ( SHGetValueW(HKEY_CURRENT_USER, v5, v4, 0LL, &pvData, &pcbData)
    && (pvData = 1, pcbData = 4, SHGetValueW(HKEY_LOCAL_MACHINE, v5, v4, 0LL, &pvData, &pcbData)) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 12) + 40LL) )
      return v2;
    v6 = 0;
  }
  else
  {
    v6 = pvData;
  }
  if ( !v6 )
    return 0;
  return v2;
}
