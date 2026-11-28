/*
 * XREFs of ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180012F0C
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004D7C (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000FE8C (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001123C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180012BA4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800B6FCC (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800B7144 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180012F3C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

ULONG __fastcall CommonHelper::StringCchLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned int *a3)
{
  NTSTATUS v3; // eax
  _DWORD *v4; // r11
  unsigned __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v3 = RtlStringCchLengthW(a1, a2, &v6);
  if ( v3 >= 0 )
    *v4 = v6;
  return RtlNtStatusToDosErrorNoTeb(v3);
}
