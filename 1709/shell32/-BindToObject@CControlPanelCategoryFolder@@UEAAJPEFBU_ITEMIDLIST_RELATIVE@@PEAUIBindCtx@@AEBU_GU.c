/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A69C0
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800A6AF0 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180311CB0 (-BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     SHILCombineParentAndFirst @ 0x18002EDDC (SHILCombineParentAndFirst.c)
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009AF00 (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009BEFC (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6944 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::BindToObject(
        const struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  struct CPCATIDL *v10; // rax
  _WORD *v11; // rdi
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  struct IUnknown *v15; // [rsp+38h] [rbp-60h] BYREF

  Instance = -2147024809;
  *a5 = 0LL;
  v10 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, a2);
  if ( v10 )
  {
    Instance = CControlPanelFolder_CreateInstance(
                 *((_DWORD *)v10 + 2),
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&v15);
    if ( Instance >= 0 )
    {
      v11 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
      Instance = SHILCombineParentAndFirst(this[6], a2, (unsigned int)a2 + *(unsigned __int16 *)a2, (char **)&pv);
      if ( Instance >= 0 )
      {
        Instance = IUnknown_SetIDList(v15, (const ITEMIDLIST *)pv);
        if ( Instance >= 0 )
        {
          if ( v11 && *v11 )
            v12 = ((__int64 (__fastcall *)(struct IUnknown *, _WORD *, struct IBindCtx *, const struct _GUID *, void **))v15->lpVtbl[1].Release)(
                    v15,
                    v11,
                    a3,
                    a4,
                    a5);
          else
            v12 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v15->lpVtbl->QueryInterface)(
                    v15,
                    a4,
                    a5);
          Instance = v12;
        }
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
    }
  }
  return (unsigned int)Instance;
}
