/*
 * XREFs of ?Terminate@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJXZ @ 0x1801C5DB0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801BD16C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801C2AC8 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsConUIHandler::Terminate(
        SystemSettings::OptionalFeatures::CCbsConUIHandler *this)
{
  __int64 v2; // rbx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rdi
  _DWORD v5[10]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v6; // [rsp+48h] [rbp-40h]
  _OWORD *v7; // [rsp+98h] [rbp+10h] BYREF

  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    v2 = *((_QWORD *)this + 2);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    memset_0(v5, 0, 0x58uLL);
    v5[0] = 2;
    v7 = v5;
    v6 = v2;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
      (__int64)Current + 40,
      &v7);
  }
  return 0LL;
}
