/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@XZ @ 0x180052E54
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180052620 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x180052D90 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

LPVOID wil::details::static_lazy<PiiSafeKnownFolderList>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &unk_1806BCE18;
    memset_0(&unk_1806BCE18, 0, 0x90uLL);
    `vector constructor iterator'(
      (NULLABLESTRING *)&unk_1806BCE18,
      0x10uLL,
      6uLL,
      (void *(*)(void *))PiiSafeKnownFolder::PiiSafeKnownFolder);
    `vector constructor iterator'(
      (NULLABLESTRING *)&unk_1806BCE78,
      8uLL,
      6uLL,
      (void *(*)(void *))NULLABLESTRING::NULLABLESTRING);
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)&unk_1806BCE18);
    InitOnceComplete(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &unk_1806BCE18);
  }
  return Context;
}
