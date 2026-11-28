/*
 * XREFs of ?GetValue@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800BCC80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAK@Z @ 0x1800BCA70 (-GetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExpressiveInputListSetting::GetValue(
        SystemSettings::DataModel::CExpressiveInputListSetting *this,
        struct IInspectable **a2)
{
  int DWORDValue; // eax
  __int64 v4; // rcx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0;
  DWORDValue = SystemSettings::DataModel::CExpressiveInputSingleton::GetDWORDValue(
                 this,
                 (const WCHAR *)L"ExpressiveInputUserInitiatedKey",
                 &v6);
  v4 = v6;
  if ( DWORDValue < 0 )
    v4 = 0LL;
  return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)off_180288A10[v4], a2);
}
