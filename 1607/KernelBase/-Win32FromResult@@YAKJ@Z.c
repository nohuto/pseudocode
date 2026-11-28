/*
 * XREFs of ?Win32FromResult@@YAKJ@Z @ 0x180020DB0
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180004934 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     GetPackageInfo @ 0x180007970 (GetPackageInfo.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18000D320 (OpenPackageInfoByFullNameForUser.c)
 *     GetCurrentPackageInfo @ 0x18000D890 (GetCurrentPackageInfo.c)
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800133CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     GetStagedPackageOrigin @ 0x180020D40 (GetStagedPackageOrigin.c)
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800688D0 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 *     ProductIdFromPackageFamilyName @ 0x1800B8CC0 (ProductIdFromPackageFamilyName.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B976C (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA82C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800BAA30 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32FromResult(unsigned int a1)
{
  if ( (a1 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)a1;
  return a1;
}
