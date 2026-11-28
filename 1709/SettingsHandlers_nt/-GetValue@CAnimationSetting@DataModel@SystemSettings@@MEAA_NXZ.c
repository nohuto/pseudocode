/*
 * XREFs of ?GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18006D850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CAnimationSetting::GetValue(
        SystemSettings::DataModel::CAnimationSetting *this)
{
  BOOL pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = *(_BYTE *)(*((_QWORD *)this + 12) + 16LL) != 0;
  SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
  return pvParam;
}
