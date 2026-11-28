/*
 * XREFs of ??1?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAA@XZ @ 0x18016591C
 * Callers:
 *     ??__Fwrapper@?1??Instance@PiiSafeKnownFolderList@@SAPEAV1@XZ@YAXXZ @ 0x180187B60 (--__Fwrapper@-1--Instance@PiiSafeKnownFolderList@@SAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void wil::details::static_lazy<PiiSafeKnownFolderList>::~static_lazy<PiiSafeKnownFolderList>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      `vector destructor iterator'(
        (char *)Context + 96,
        8LL,
        6,
        (void (__fastcall *)(char *))wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>);
  }
}
