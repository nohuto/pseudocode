/*
 * XREFs of ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8
 * Callers:
 *     RemoveExtensionProgIds @ 0x180008820 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x180008C58 (DeletePackageFullName.c)
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C04C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     GetExtensionProgIds @ 0x180056E30 (GetExtensionProgIds.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18008763C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D57B8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800D661C (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 */

LSTATUS __fastcall Common::RegistryKey::OpenSubKey(HKEY *this, const unsigned __int16 *a2, unsigned int a3, HKEY *a4)
{
  LSTATUS result; // eax

  if ( (unsigned __int64)*a4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*a4);
  *a4 = 0LL;
  result = RegOpenKeyExInternalW(*this, a2, 0, a3, a4, 0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
