/*
 * XREFs of CreateLinkFromItem @ 0x18020D540
 * Callers:
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180406C40 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180032F80 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SetLinkFlags @ 0x18020D934 (SetLinkFlags.c)
 */

__int64 __fastcall CreateLinkFromItem(
        int a1,
        struct IShellItem *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  struct IBindCtx *v10; // rdx
  HRESULT v11; // ebx
  const struct _GUID *v12; // r8
  HRESULT v13; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  v11 = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  if ( v11 >= 0 )
  {
    if ( a4 )
      v11 = SetLinkFlags(ppv, a3, a4);
    if ( v11 >= 0 )
    {
      if ( (ppidl = 0LL, a1 == 1)
        && (int)GetUnaliasedItem(a2, v10, v12, (void **)&punk) >= 0
        && (v13 = SHGetIDListFromObject(punk, &ppidl),
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk),
            v13 >= 0)
        || (v11 = SHGetIDListFromObject((IUnknown *)a2, &ppidl), v11 >= 0) )
      {
        v11 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
        if ( v11 >= 0 )
          v11 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a5, a6);
        CoTaskMemFree(ppidl);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
