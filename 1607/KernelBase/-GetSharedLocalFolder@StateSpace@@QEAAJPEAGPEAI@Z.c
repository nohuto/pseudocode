/*
 * XREFs of ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180010530
 * Callers:
 *     GetSharedLocalFolder @ 0x18006FCB0 (GetSharedLocalFolder.c)
 * Callees:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000FDD0 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800111AC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

int __fastcall StateSpace::GetSharedLocalFolder(
        StateSpace *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int result; // eax
  struct StateSpace::BucketRootPath *v7; // r9
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  struct StateSpace::BucketRootPath *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  result = StateSpace::GetSystemMetadataPathForPackageFamily(this, &v10, (__int64)a3, a4);
  if ( !result )
  {
    v7 = v10;
    v8 = *((_DWORD *)v10 + 2) + 13;
    if ( *a3 < v8 )
    {
      result = 122;
    }
    else
    {
      *a3 = 0;
      v9 = RtlStringCchPrintfW(a2, v8, L"%s%s", *(_QWORD *)v7, L"\\SharedLocal");
      result = RtlNtStatusToDosErrorNoTeb(v9);
      if ( result )
        return result;
    }
    *a3 = v8;
  }
  return result;
}
