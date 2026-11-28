/*
 * XREFs of ?GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_SYSTEMTIME@@PEAPEAG@Z @ 0x1801D1224
 * Callers:
 *     ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801D0E24 (-FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

int __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::GetLocalTimeString(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        struct _SYSTEMTIME *a2,
        unsigned __int16 **a3)
{
  int result; // eax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  LPWSTR lpDateStr; // [rsp+20h] [rbp-458h]
  WCHAR DateStr[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR LCData[264]; // [rsp+250h] [rbp-228h] BYREF

  memset_0(LCData, 0, 0x208uLL);
  memset_0(DateStr, 0, 0x208uLL);
  if ( !GetLocaleInfoEx(0LL, 0x1Fu, LCData, 260) )
    return -2147467259;
  if ( GetDateFormatEx(0LL, 0x40u, a2, LCData, DateStr, 260, 0LL) )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( DateStr[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (const unsigned __int16 *)DateStr, v8, (__int64)lpDateStr, a3);
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
