/*
 * XREFs of ?SetLaunchTrigger@CDisplayDataSingleton@@QEAAX_N@Z @ 0x1800C2B78
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFAC0 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_e35fee6d8503494d40edc97d13c01833_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e35fee6d8503494d40edc97d13c01833_@@@Z @ 0x1800B8B00 (--$_Notify@V_lambda_e35fee6d8503494d40edc97d13c01833_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 */

void __fastcall CDisplayDataSingleton::SetLaunchTrigger(CDisplayDataSingleton *this, char a2)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( byte_18044DA88 != a2 )
  {
    byte_18044DA88 = a2;
    v2[0] = L"DisplayDialogLauncher";
    v3 = 16;
    v2[1] = &v3;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_e35fee6d8503494d40edc97d13c01833_>(
      (__int64)this,
      (__int64)v2);
  }
}
