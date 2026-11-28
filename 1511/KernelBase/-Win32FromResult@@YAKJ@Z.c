/*
 * XREFs of ?Win32FromResult@@YAKJ@Z @ 0x180035810
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18002E6BC (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180030AB8 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x180033820 (OpenPackageInfoByFullNameForUser.c)
 *     GetCurrentPackageInfo @ 0x180034230 (GetCurrentPackageInfo.c)
 *     GetStagedPackageOrigin @ 0x1800357A0 (GetStagedPackageOrigin.c)
 *     GetPackageInfo @ 0x18006F680 (GetPackageInfo.c)
 *     ProductIdFromPackageFamilyName @ 0x1800B8E30 (ProductIdFromPackageFamilyName.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B9708 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA76C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800BA970 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32FromResult(unsigned int a1)
{
  if ( (a1 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)a1;
  return a1;
}
