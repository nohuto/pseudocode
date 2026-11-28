/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800D298C
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800D0560 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x1800CF618 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D0274 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

LPVOID __fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &unk_1805EE358;
    memset_0(&unk_1805EE358, 0, 0x90uLL);
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)&unk_1805EE358,
      16LL,
      6LL,
      PiiSafeKnownFolder::PiiSafeKnownFolder);
    `vector constructor iterator'((PiiSafeKnownFolder *)&unk_1805EE3B8, 8LL, 6LL, NULLABLESTRING::NULLABLESTRING);
    atexit(a2);
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)&unk_1805EE358);
    InitOnceComplete(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &unk_1805EE358);
  }
  return Context;
}
