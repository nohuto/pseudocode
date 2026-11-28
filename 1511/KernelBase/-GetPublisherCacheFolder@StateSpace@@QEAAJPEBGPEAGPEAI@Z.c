/*
 * XREFs of ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800B75A0
 * Callers:
 *     GetPublisherCacheFolder @ 0x1800B6FF0 (GetPublisherCacheFolder.c)
 * Callees:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004954 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18002D2BC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002EB04 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180030734 (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 */

ULONG __fastcall StateSpace::GetPublisherCacheFolder(
        StateSpace *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  ULONG result; // eax
  struct StateSpace::BucketRootPath *v8; // r9
  unsigned int v9; // ebx
  NTSTATUS v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF
  struct StateSpace::BucketRootPath *v12; // [rsp+28h] [rbp-10h] BYREF

  v12 = 0LL;
  result = StateSpace::GetPublisherRootPath(this, &v12);
  if ( !result )
  {
    CommonHelper::StringCchLengthW(a2, 0x7FFFFFFFuLL, &v11);
    v8 = v12;
    v9 = *((_DWORD *)v12 + 2) + v11 + 2;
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
      result = CommonHelper::StringCchCatW(a3, v9, a2);
      if ( !result )
        goto LABEL_6;
    }
  }
  return result;
}
