/*
 * XREFs of ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800046B4
 * Callers:
 *     GetPublisherRootFolder @ 0x1800038F0 (GetPublisherRootFolder.c)
 * Callees:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004320 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int PublisherRootPath; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace::BucketRootPath *v13; // [rsp+48h] [rbp+20h] BYREF

  v13 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v13);
  v6 = PublisherRootPath;
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x308,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath,
      v11);
    return v6;
  }
  else
  {
    v7 = (unsigned int)(*((_DWORD *)v13 + 2) + 1);
    if ( !a2 || (v8 = *a3, v8 < v7) )
    {
      result = 2147942522LL;
      goto LABEL_6;
    }
    v9 = RtlStringCchCopyW(a2, v8, *(const unsigned __int16 **)v13);
    if ( v9 >= 0 )
    {
      result = 0LL;
LABEL_6:
      *a3 = v7;
      return result;
    }
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x313,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v9,
             v11);
  }
}
