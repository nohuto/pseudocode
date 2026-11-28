/*
 * XREFs of ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800CD454
 * Callers:
 *     _lambda_04c7933005dbe7e7a81c863584726056_::operator() @ 0x1800CBECC (_lambda_04c7933005dbe7e7a81c863584726056_--operator().c)
 * Callees:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004320 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18004FC3C (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18005124C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetPublisherCacheFolder(
        StateSpace *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  int PublisherRootPath; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // rdx
  struct StateSpace::BucketRootPath *v12; // r9
  unsigned __int64 v13; // rbx
  struct StateSpace::BucketRootPath *v14; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v14 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v14);
  v8 = PublisherRootPath;
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x210,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath);
    return v8;
  }
  v10 = RtlStringCchLengthW(a2, 0x7FFFFFFFLL, &v15);
  if ( v10 < 0 )
  {
    v11 = 533LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v11,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v10);
  }
  v12 = v14;
  v13 = *((unsigned int *)v14 + 2) + v15 + 2;
  if ( *a4 >= v13 )
  {
    *a4 = 0;
    v10 = RtlStringCchPrintfW(a3, v13, L"%s\\", *(_QWORD *)v12);
    if ( v10 < 0 )
    {
      v11 = 553LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v10);
    }
    v10 = RtlStringCchCatW(a3, v13, (char *)a2);
    if ( v10 < 0 )
    {
      v11 = 556LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v10);
    }
    result = 0LL;
  }
  else
  {
    result = 2147942522LL;
  }
  *a4 = v13;
  return result;
}
