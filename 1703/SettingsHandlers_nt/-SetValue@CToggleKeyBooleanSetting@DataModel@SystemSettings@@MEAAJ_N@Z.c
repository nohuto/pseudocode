/*
 * XREFs of ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007B530
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180081180 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

__int64 __fastcall SystemSettings::DataModel::CToggleKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CToggleKeyBooleanSetting *this,
        char a2)
{
  int v4; // edi
  int v6; // [rsp+40h] [rbp+18h] BYREF
  int *v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(this, a2);
  if ( v4 >= 0 && *(_DWORD *)(*((_QWORD *)this + 10) + 36LL) == 1 && byte_180403BF8 != a2 )
  {
    v6 = 0;
    v7 = &v6;
    byte_180403BF8 = a2;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      &unk_180403B50,
      &v7);
  }
  return (unsigned int)v4;
}
