/*
 * XREFs of ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800C87B0
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180088ED0 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall CommonHelper::StringCchCatW(unsigned __int16 *a1, unsigned int a2, char *a3)
{
  NTSTATUS v3; // eax

  v3 = RtlStringCchCatW(a1, a2, a3);
  return RtlNtStatusToDosErrorNoTeb(v3);
}
