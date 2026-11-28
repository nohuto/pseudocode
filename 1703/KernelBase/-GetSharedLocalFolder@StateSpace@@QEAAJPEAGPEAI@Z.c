/*
 * XREFs of ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180015B00
 * Callers:
 *     GetSharedLocalFolder @ 0x180014380 (GetSharedLocalFolder.c)
 * Callees:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180016024 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001F2E4 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

ULONG __fastcall StateSpace::GetSharedLocalFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  ULONG result; // eax
  struct StateSpace::BucketRootPath *v6; // r9
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  struct StateSpace::BucketRootPath *v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  result = StateSpace::GetSystemMetadataPathForPackageFamily(this, &v9);
  if ( !result )
  {
    v6 = v9;
    v7 = *((_DWORD *)v9 + 2) + 13;
    if ( *a3 < v7 )
    {
      result = 122;
    }
    else
    {
      *a3 = 0;
      v8 = RtlStringCchPrintfW(a2, v7, L"%s%s", *(_QWORD *)v6, L"\\SharedLocal");
      result = RtlNtStatusToDosErrorNoTeb(v8);
      if ( result )
        return result;
    }
    *a3 = v7;
  }
  return result;
}
