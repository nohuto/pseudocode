/*
 * XREFs of ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180004934 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004D7C (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180004F8C (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180004FF8 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000FCDC (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000FE8C (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x1800102EC (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800105B8 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180010670 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800106F0 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001123C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800B5FC8 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800B7144 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800B7330 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013040 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall CommonHelper::StringCchCopyW(unsigned __int16 *a1, unsigned int a2, const unsigned __int16 *a3)
{
  NTSTATUS v3; // eax

  v3 = RtlStringCchCopyW(a1, a2, a3);
  return RtlNtStatusToDosErrorNoTeb(v3);
}
