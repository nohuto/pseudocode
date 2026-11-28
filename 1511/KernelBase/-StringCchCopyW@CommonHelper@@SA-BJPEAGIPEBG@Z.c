/*
 * XREFs of ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002FC18
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004954 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180004B60 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180004BCC (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180007198 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18002DA34 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18002DC84 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18002DDC4 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18002DE5C (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18002E070 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18002E4BC (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18002E5B0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18002E6BC (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800309A0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall CommonHelper::StringCchCopyW(unsigned __int16 *a1, unsigned int a2, const unsigned __int16 *a3)
{
  NTSTATUS v3; // eax

  v3 = RtlStringCchCopyW(a1, a2, a3);
  return RtlNtStatusToDosErrorNoTeb(v3);
}
