/*
 * XREFs of ?DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ @ 0x1801C0790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801C07BC (-GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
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
      39LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)AppPackages);
}
