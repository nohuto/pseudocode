/*
 * XREFs of ?OnAsyncInitComplete@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18009C0D0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::OnAsyncInitComplete(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  int v1; // [rsp+38h] [rbp+10h] BYREF
  int *v2; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v2 = &v1;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    this,
    &v2);
}
