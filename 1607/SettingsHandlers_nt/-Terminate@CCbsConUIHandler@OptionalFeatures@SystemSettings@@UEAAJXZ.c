/*
 * XREFs of ?Terminate@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJXZ @ 0x1801F0F60
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@Z @ 0x1801E819C (--$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801EDCA4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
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
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_0a9e2e77757166d0ebc4331dcefdf894_>(
      (__int64)Current + 40,
      &v7);
  }
  return 0LL;
}
