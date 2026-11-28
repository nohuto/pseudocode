/*
 * XREFs of ?GetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800FDC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::GetValue(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(*((_QWORD *)this + 10) + 16LL);
  GetHttpAcceptLanguageOptOut(&v2);
  return v2 == 0;
}
