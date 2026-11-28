/*
 * XREFs of ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180079780
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x180077C98 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007FAB0 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CToggleKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CToggleKeyBooleanSetting *this,
        char a2)
{
  int v4; // edi
  int v6; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(this, a2);
  if ( v4 >= 0 && *(_DWORD *)(*((_QWORD *)this + 12) + 36LL) == 1 && byte_1803B7148 != a2 )
  {
    v6 = 0;
    v7 = (unsigned int *)&v6;
    byte_1803B7148 = a2;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
      (__int64)&unk_1803B70A0,
      &v7);
  }
  return (unsigned int)v4;
}
