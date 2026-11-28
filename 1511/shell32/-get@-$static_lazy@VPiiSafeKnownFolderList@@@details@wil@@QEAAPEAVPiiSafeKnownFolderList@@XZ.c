/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@XZ @ 0x18006E088
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x18006E62C (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x18006EBE0 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<PiiSafeKnownFolderList>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &unk_18070C848;
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)&unk_18070C848,
      0x10uLL,
      6,
      (void *(*)(void *))PiiSafeKnownFolder::PiiSafeKnownFolder);
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)&unk_18070C8A8,
      8uLL,
      6,
      CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>);
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)&unk_18070C848);
    InitOnceComplete(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &unk_18070C848);
  }
  return Context;
}
