/*
 * XREFs of ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1802E61D0
 * Callers:
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802E7160 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x1803862A8 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ParseDisplayNameChild(
        IShellFolder *psf,
        _ITEMIDLIST_RELATIVE *pbc,
        IBindCtx *pszDisplayName,
        const wchar_t *ppidl,
        unsigned int *psf_0,
        _ITEMID_CHILD **hwnd)
{
  _ITEMID_CHILD **v6; // rbx
  __int64 result; // rax
  _ITEMIDLIST_RELATIVE *pidlRel; // [rsp+58h] [rbp+10h] BYREF

  pidlRel = pbc;
  v6 = hwnd;
  *hwnd = 0LL;
  result = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, IBindCtx *, const wchar_t *, _QWORD, _ITEMIDLIST_RELATIVE **, _QWORD))psf->ParseDisplayName)(
             psf,
             0LL,
             pszDisplayName,
             ppidl,
             0LL,
             &pidlRel,
             0LL);
  if ( (int)result >= 0 )
    *v6 = (_ITEMID_CHILD *)pidlRel;
  return result;
}
