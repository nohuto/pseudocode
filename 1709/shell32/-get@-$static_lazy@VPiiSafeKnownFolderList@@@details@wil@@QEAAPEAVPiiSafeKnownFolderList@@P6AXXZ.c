/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800BF650
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800BFCE0 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BF9D4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x1800C0768 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

LPVOID __fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &unk_1805F25F8;
    memset_0(&unk_1805F25F8, 0, 0x90uLL);
    `vector constructor iterator'(
      (NULLABLESTRING *)&unk_1805F25F8,
      0x10uLL,
      6uLL,
      (void *(*)(void *))PiiSafeKnownFolder::PiiSafeKnownFolder);
    `vector constructor iterator'(
      (NULLABLESTRING *)&unk_1805F2658,
      8uLL,
      6uLL,
      (void *(*)(void *))NULLABLESTRING::NULLABLESTRING);
    atexit(a2);
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)&unk_1805F25F8);
    InitOnceComplete(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &unk_1805F25F8);
  }
  return Context;
}
