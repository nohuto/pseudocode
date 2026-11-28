/*
 * XREFs of ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180050AA8
 * Callers:
 *     GetSharedLocalFolder @ 0x180053330 (GetSharedLocalFolder.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18004FC3C (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180050018 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSharedLocalFolder(
        StateSpace *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int SystemMetadataPathForPackageFamily; // eax
  unsigned int v7; // ebx
  struct StateSpace::BucketRootPath *v8; // r9
  unsigned __int64 v9; // rbx
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0LL;
  SystemMetadataPathForPackageFamily = StateSpace::GetSystemMetadataPathForPackageFamily(this, &v14, (__int64)a3, a4);
  v7 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x23E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SystemMetadataPathForPackageFamily,
      v12);
    return v7;
  }
  else
  {
    v8 = v14;
    v9 = *((unsigned int *)v14 + 2) + 13LL;
    if ( *a3 < v9 )
    {
      result = 2147942522LL;
      goto LABEL_5;
    }
    *a3 = 0;
    v10 = RtlStringCchPrintfW(a2, v9, L"%s%s", *(_QWORD *)v8);
    if ( v10 >= 0 )
    {
      result = 0LL;
LABEL_5:
      *a3 = v9;
      return result;
    }
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x253,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v10,
             (int)L"\\SharedLocal");
  }
}
