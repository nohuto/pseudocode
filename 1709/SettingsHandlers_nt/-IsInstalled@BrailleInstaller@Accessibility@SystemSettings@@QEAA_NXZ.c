/*
 * XREFs of ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@QEAA_NXZ @ 0x18008113C
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180058400 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180062DA0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _anonymous_namespace_::DriverInstaller::IsInstalled @ 0x180081160 (_anonymous_namespace_--DriverInstaller--IsInstalled.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800811B4 (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 */

bool __fastcall SystemSettings::Accessibility::BrailleInstaller::IsInstalled(
        SystemSettings::Accessibility::BrailleInstaller *this)
{
  char v1; // bl

  v1 = 0;
  if ( (unsigned __int8)anonymous_namespace_::FodInstaller::IsInstalled(this) )
    return (unsigned __int8)anonymous_namespace_::DriverInstaller::IsInstalled() != 0;
  return v1;
}
