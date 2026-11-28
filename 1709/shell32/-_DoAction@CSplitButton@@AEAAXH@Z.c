/*
 * XREFs of ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x1802EDE4C
 * Callers:
 *     ?DefaultAction@CSplitButton@@UEAAJXZ @ 0x1802ED430 (-DefaultAction@CSplitButton@@UEAAJXZ.c)
 *     ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802ED930 (-OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180021464 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18007B330 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x1802ED270 (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x1802ED2A8 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EE5FC (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x18034F8C8 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180474F54 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CSplitButton::_DoAction(CSplitButton *this, int a2)
{
  struct IBindCtx *v4; // r8
  const ITEMIDLIST *v5; // rdx
  struct IShellFolder *v6; // rcx
  HWND v7; // rsi
  BOOL v8; // r14d
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rax
  WPARAM v13; // rdi
  BOOL v14; // r14d
  struct IUnknown *v15; // rcx
  const struct _GUID *v16; // r9
  _QWORD *v17; // rax
  WPARAM v18; // rdi
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v21; // rcx
  struct IUnknown *v22; // rdx
  HWND v23; // [rsp+48h] [rbp-19h] BYREF
  struct tagRECT v24; // [rsp+58h] [rbp-9h] BYREF
  struct IUnknown *v25[2]; // [rsp+68h] [rbp+7h] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+17h] BYREF

  IUnknown_SetSite(*((IUnknown **)this + 30), *((IUnknown **)this + 26));
  if ( !*((_DWORD *)this + 56) )
  {
    v5 = (const ITEMIDLIST *)*((_QWORD *)this + 31);
    v6 = (struct IShellFolder *)*((_QWORD *)this + 30);
    LODWORD(v25[0]) = 0;
    _GetAttributesFromFolderAndIDList(v6, v5, v4, 0x20000000, (unsigned int *)v25);
    a2 = (int)v25[0];
  }
  v7 = 0LL;
  v8 = 1;
  Parent = DirectUI::Element::GetParent(this);
  v10 = Parent;
  if ( Parent )
  {
    v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 80LL))(
           v11,
           CCommandModuleInner::Class) )
    {
      v7 = (HWND)*((_QWORD *)v10 + 32);
      v8 = *((_QWORD *)v10 + 36) != (_QWORD)this;
    }
  }
  if ( a2 )
  {
    if ( !v8
      || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)this + 30) + 40LL))(
           *((_QWORD *)this + 30),
           *((_QWORD *)this + 31),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v25) < 0 )
    {
      goto LABEL_36;
    }
    v17 = DirectUI::HAllocAndZero((DirectUI *)0x30);
    v18 = (WPARAM)v17;
    if ( v17 )
    {
      *v17 = 0LL;
      v17[1] = 0LL;
    }
    else
    {
      v18 = 0LL;
    }
    if ( v18 )
    {
      v19 = StrToID(L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent(this, v19);
      v21 = this;
      if ( Descendent )
        v21 = Descendent;
      if ( (int)DUI_GetElementScreenBounds(v21, (LPPOINT)(v18 + 16)) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v18, v25[0]);
        v22 = (struct IUnknown *)*((_QWORD *)this + 32);
        if ( !v22 )
          v22 = (struct IUnknown *)*((_QWORD *)this + 26);
        ATL::AtlComPtrAssign((struct IUnknown **)(v18 + 8), v22);
        *(_QWORD *)(v18 + 32) = 0LL;
        *(_QWORD *)(v18 + 40) = this;
        if ( v7 )
        {
          if ( PostMessageW(v7, 0x401u, v18, 0LL) )
            goto LABEL_35;
        }
        else
        {
          ShowFolderMenu(*(struct IShellFolder **)v18, *(IUnknown **)(v18 + 8), (LPCRECT)(v18 + 16), 0, 0);
        }
      }
      DelayedInvokeMenu::`scalar deleting destructor'((CSparseCallback **)v18);
    }
LABEL_35:
    ((void (__fastcall *)(struct IUnknown *))v25[0]->lpVtbl->Release)(v25[0]);
    goto LABEL_36;
  }
  v12 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v13 = (WPARAM)v12;
  if ( v12 )
  {
    *v12 = 0LL;
    v12[2] = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v14 = 0;
    if ( (int)DUI_GetElementScreenBounds(this, Points) < 0 )
      goto LABEL_18;
    DUI_GetElementRootHWND(this, &v23);
    v15 = (struct IUnknown *)*((_QWORD *)this + 26);
    v24 = *(struct tagRECT *)&Points[0].x;
    if ( (int)CCommandButtonSite::s_CreateInstance(v15, v23, &v24, v16, (void **)v25) < 0 )
      goto LABEL_18;
    ATL::AtlComPtrAssign((struct IUnknown **)v13, *((struct IUnknown **)this + 30));
    ATL::AtlComPtrAssign((struct IUnknown **)(v13 + 16), v25[0]);
    if ( (int)SHILCloneFirst(*((const ITEMIDLIST **)this + 31), (struct _ITEMID_CHILD **)(v13 + 8)) >= 0 )
    {
      if ( v7 )
        v14 = PostMessageW(v7, 0x402u, v13, 0LL);
      else
        SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(v13 + 16), *(_QWORD *)v13);
    }
    ((void (__fastcall *)(struct IUnknown *))v25[0]->lpVtbl->Release)(v25[0]);
    if ( !v14 )
LABEL_18:
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)v13);
  }
LABEL_36:
  IUnknown_SetSite(*((IUnknown **)this + 30), 0LL);
}
