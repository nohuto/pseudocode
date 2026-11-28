/*
 * XREFs of ?GetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAK@Z @ 0x1800BCA70
 * Callers:
 *     ?GetValue@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800BCC80 (-GetValue@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_InitializeValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BD350 (-_InitializeValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?get_IsEnabled@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD580 (-get_IsEnabled@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CExpressiveInputSingleton::GetDWORDValue(
        SystemSettings::DataModel::CExpressiveInputSingleton *this,
        const WCHAR *a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF

  v9 = HIDWORD(this);
  pcbData = 4;
  v5 = 0;
  pvData = 0;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1",
         a2,
         0LL,
         &pvData,
         &pcbData)
    && (pvData = 0,
        pcbData = 4,
        (v6 = SHGetValueW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1",
                a2,
                0LL,
                &pvData,
                &pcbData)) != 0) )
  {
    if ( v6 > 0 )
      return (unsigned __int16)v6 | 0x80070000;
    else
      return (unsigned int)v6;
  }
  else
  {
    *a3 = pvData;
  }
  return v5;
}
