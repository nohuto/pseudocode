/*
 * XREFs of ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800C87C8
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180088ED0 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall CommonHelper::StringCchCopyW(char *a1, unsigned int a2, char *a3)
{
  NTSTATUS v3; // eax

  v3 = RtlStringCchCopyW(a1, a2, a3);
  return RtlNtStatusToDosErrorNoTeb(v3);
}
