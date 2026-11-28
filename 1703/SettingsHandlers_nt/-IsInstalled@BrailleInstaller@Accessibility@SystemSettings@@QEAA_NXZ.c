/*
 * XREFs of ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@QEAA_NXZ @ 0x180082168
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18005F190 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180069A10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _anonymous_namespace_::DriverInstaller::IsInstalled @ 0x180082190 (_anonymous_namespace_--DriverInstaller--IsInstalled.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800821E8 (_anonymous_namespace_--FodInstaller--IsInstalled.c)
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
