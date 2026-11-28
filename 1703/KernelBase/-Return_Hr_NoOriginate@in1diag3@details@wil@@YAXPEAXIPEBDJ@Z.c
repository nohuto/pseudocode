/*
 * XREFs of ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04
 * Callers:
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180001000 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C1A0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C500 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18001D348 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001D3C8 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18001D61C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     AppendStrings @ 0x18001D728 (AppendStrings.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DB9C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001E040 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ExtensionProgIdExists @ 0x18001EB10 (ExtensionProgIdExists.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180066C04 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180066D58 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180066E64 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     AddExtensionProgId @ 0x180074040 (AddExtensionProgId.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180076D2C (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     EnumerateExtensionNames @ 0x1800781D0 (EnumerateExtensionNames.c)
 *     SetExtensionProperty @ 0x180078360 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x1800784C0 (GetExtensionProperty.c)
 *     GetExtensionRegPath @ 0x180078640 (GetExtensionRegPath.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x18007D058 (DeletePackageFullName.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     RemovePackageFromFamilyXref @ 0x18007F9E0 (RemovePackageFromFamilyXref.c)
 *     AddPackageToFamilyXref @ 0x18007FC90 (AddPackageToFamilyXref.c)
 *     GetStringSecurityDescriptor @ 0x1800800A8 (GetStringSecurityDescriptor.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C9B60 (GetPackageFamilyNameFromProgId.c)
 *     RefreshPackageInfo @ 0x1800CAFD0 (RefreshPackageInfo.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CB270 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800CB890 (GetExtensionProperty2.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800CF008 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800D0814 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180078E14 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::Return_Hr_NoOriginate(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  void *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(this, a2, a3, 0LL, 0LL, retaddr, 1, (_DWORD)a4);
}
