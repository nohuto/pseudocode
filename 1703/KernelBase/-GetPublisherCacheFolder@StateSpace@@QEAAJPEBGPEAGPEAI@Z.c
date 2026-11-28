/*
 * XREFs of ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800C83AC
 * Callers:
 *     GetPublisherCacheFolder @ 0x1800C7A30 (GetPublisherCacheFolder.c)
 * Callees:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180015E30 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180017A3C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001F2E4 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

ULONG __fastcall StateSpace::GetPublisherCacheFolder(
        StateSpace *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  ULONG result; // eax
  struct StateSpace::BucketRootPath *v8; // r9
  unsigned int v9; // ebx
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-18h] BYREF
  struct StateSpace::BucketRootPath *v13; // [rsp+28h] [rbp-10h] BYREF

  v13 = 0LL;
  result = StateSpace::GetPublisherRootPath(this, &v13);
  if ( !result )
  {
    CommonHelper::StringCchLengthW(a2, 0x7FFFFFFFuLL, &v12);
    v8 = v13;
    v9 = *((_DWORD *)v13 + 2) + v12 + 2;
    if ( *a4 < v9 )
    {
      result = 122;
LABEL_6:
      *a4 = v9;
      return result;
    }
    *a4 = 0;
    v10 = RtlStringCchPrintfW(a3, v9, L"%s\\", *(_QWORD *)v8);
    result = RtlNtStatusToDosErrorNoTeb(v10);
    if ( !result )
    {
      v11 = RtlStringCchCatW(a3, v9, (char *)a2);
      result = RtlNtStatusToDosErrorNoTeb(v11);
      if ( !result )
        goto LABEL_6;
    }
  }
  return result;
}
