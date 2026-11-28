/*
 * XREFs of ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803D1D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x1803A95FC (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 */

__int64 __fastcall CControlPanelFolder::Update(
        CControlPanelFolder *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IBindCtxVtbl *lpVtbl; // rax
  int v8; // ebx
  HRESULT v9; // ebx
  IPropertyBag *propBag; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  PWSTR value; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    value = 0LL;
    propBag = 0LL;
    if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))lpVtbl->GetObjectParam)(
           a2,
           L"SHBindCtxPropertyBag",
           &v12) >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, IPropertyBag **))v12)(
             v12,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &propBag);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( v8 >= 0 )
      {
        v9 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitProgid", &value);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        if ( v9 >= 0 )
        {
          _BindCtx_SetValue<int>(a2);
          CoTaskMemFree(value);
        }
      }
    }
  }
  return SHILCloneFirst(a3, a4);
}
