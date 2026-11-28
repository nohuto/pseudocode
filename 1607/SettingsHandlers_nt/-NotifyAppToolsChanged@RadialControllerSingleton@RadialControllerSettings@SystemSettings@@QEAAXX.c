/*
 * XREFs of ?NotifyAppToolsChanged@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x18026C524
 * Callers:
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180244230 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x18025C6F8 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyAppToolsChanged(
        RTL_SRWLOCK *this)
{
  int v2; // [rsp+20h] [rbp-48h] BYREF
  __int128 v3; // [rsp+28h] [rbp-40h]
  __int128 v4; // [rsp+38h] [rbp-30h]
  __int64 v5; // [rsp+48h] [rbp-20h]
  char v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]
  int *v8; // [rsp+78h] [rbp+10h] BYREF

  memset_0(&v2, 0, 0x38uLL);
  v2 = 7;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = &v2;
  v3 = 0LL;
  v4 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
    this,
    &v8);
}
