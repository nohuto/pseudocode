/*
 * XREFs of ?SetLaunchTrigger@CDisplayDataSingleton@@QEAAX_N@Z @ 0x1800C6628
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C3340 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_112297224c23043c1ada6360d4a96236_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_112297224c23043c1ada6360d4a96236_@@@Z @ 0x1800BAD60 (--$_Notify@V_lambda_112297224c23043c1ada6360d4a96236_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 */

void __fastcall CDisplayDataSingleton::SetLaunchTrigger(CDisplayDataSingleton *this, char a2)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( byte_1803A1BD8 != a2 )
  {
    byte_1803A1BD8 = a2;
    v2[0] = L"DisplayDialogLauncher";
    v3 = 17;
    v2[1] = &v3;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_112297224c23043c1ada6360d4a96236_>(
      (__int64)this,
      (__int64)v2);
  }
}
