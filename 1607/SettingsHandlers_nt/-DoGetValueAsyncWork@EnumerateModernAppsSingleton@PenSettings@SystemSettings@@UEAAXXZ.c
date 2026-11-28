/*
 * XREFs of ?DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ @ 0x1801C70A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801C70D4 (-GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::DoGetValueAsyncWork(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  int AppPackages; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AppPackages = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetAppPackages(this);
  if ( AppPackages < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)AppPackages);
}
