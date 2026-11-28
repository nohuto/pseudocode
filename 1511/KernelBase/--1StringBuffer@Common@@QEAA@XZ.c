/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180002FB8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180003110 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000697C (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     AppContainerLookupMoniker @ 0x180035470 (AppContainerLookupMoniker.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800354F0 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180036064 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180036B1C (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036FB8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z @ 0x1800383BC (-VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXPreCreationExtension @ 0x1800393E0 (AppXPreCreationExtension.c)
 *     AppContainerLookupDisplayNameMrtReference @ 0x180043710 (AppContainerLookupDisplayNameMrtReference.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800B8884 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800BAD78 (AppXLookupPerMachineValue.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800BC54C (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800BCABC (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    Common::GlobalHeap::Free(v1);
}
