/*
 * XREFs of ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180387768
 * Callers:
 *     ?DefaultAction@CSplitButton@@UEAAJXZ @ 0x180386CC0 (-DefaultAction@CSplitButton@@UEAAJXZ.c)
 *     ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803871F0 (-OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800CDE14 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x180374D98 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x180386AF8 (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x180386B34 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180387F2C (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804F0F78 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CSplitButton::_DoAction(CSplitButton *this, BOOL a2)
{
  struct IBindCtx *v4; // r8
  HWND v5; // r15
  BOOL v6; // r12d
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v8; // r14
  __int64 v9; // rdi
  _QWORD *v10; // rax
  WPARAM v11; // r14
  BOOL v12; // r12d
  struct IUnknown *v13; // rcx
  const struct _GUID *v14; // r9
  _QWORD *v15; // rax
  WPARAM v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v19; // rcx
  struct IUnknown *v20; // rdx
  HWND v21; // [rsp+48h] [rbp-19h] BYREF
  struct tagRECT v22; // [rsp+58h] [rbp-9h] BYREF
  BOOL v23[2]; // [rsp+68h] [rbp+7h] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+17h] BYREF

  IUnknown_SetSite(*((IUnknown **)this + 30), *((IUnknown **)this + 26));
  if ( !*((_DWORD *)this + 56) )
  {
    v23[0] = 0;
    _GetAttributesFromFolderAndIDList(
      *((struct IShellFolder **)this + 30),
      *((const ITEMIDLIST **)this + 31),
      v4,
      0x20000000,
      (unsigned int *)v23);
    a2 = v23[0];
  }
  v5 = 0LL;
  v6 = 1;
  Parent = DirectUI::Element::GetParent(this);
  v8 = Parent;
  if ( Parent )
  {
    v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
           v9,
           CCommandModuleInner::Class) )
    {
      v5 = (HWND)*((_QWORD *)v8 + 32);
      v6 = *((_QWORD *)v8 + 36) != (_QWORD)this;
    }
  }
  if ( a2 )
  {
    if ( !v6
      || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, BOOL *))(**((_QWORD **)this + 30) + 40LL))(
           *((_QWORD *)this + 30),
           *((_QWORD *)this + 31),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v23) < 0 )
    {
      goto LABEL_36;
    }
    v15 = DirectUI::HAllocAndZero((DirectUI *)0x30);
    v16 = (WPARAM)v15;
    if ( v15 )
    {
      *v15 = 0LL;
      v15[1] = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      v17 = StrToID(L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent(this, v17);
      v19 = this;
      if ( Descendent )
        v19 = Descendent;
      if ( (int)DUI_GetElementScreenBounds(v19, (LPPOINT)(v16 + 16)) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v16, *(struct IUnknown **)v23);
        v20 = (struct IUnknown *)*((_QWORD *)this + 32);
        if ( !v20 )
          v20 = (struct IUnknown *)*((_QWORD *)this + 26);
        ATL::AtlComPtrAssign((struct IUnknown **)(v16 + 8), v20);
        *(_QWORD *)(v16 + 32) = 0LL;
        *(_QWORD *)(v16 + 40) = this;
        if ( v5 )
        {
          if ( PostMessageW(v5, 0x401u, v16, 0LL) )
            goto LABEL_35;
        }
        else
        {
          ShowFolderMenu(*(struct IShellFolder **)v16, *(IUnknown **)(v16 + 8), (LPCRECT)(v16 + 16), 0, 0);
        }
      }
      DelayedInvokeMenu::`scalar deleting destructor'((CSparseCallback **)v16);
    }
LABEL_35:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 16LL))(*(_QWORD *)v23);
    goto LABEL_36;
  }
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v11 = (WPARAM)v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[2] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = 0;
    if ( (int)DUI_GetElementScreenBounds(this, Points) < 0 )
      goto LABEL_18;
    DUI_GetElementRootHWND(this, &v21);
    v13 = (struct IUnknown *)*((_QWORD *)this + 26);
    v22 = *(struct tagRECT *)&Points[0].x;
    if ( (int)CCommandButtonSite::s_CreateInstance(v13, v21, &v22, v14, (void **)v23) < 0 )
      goto LABEL_18;
    ATL::AtlComPtrAssign((struct IUnknown **)v11, *((struct IUnknown **)this + 30));
    ATL::AtlComPtrAssign((struct IUnknown **)(v11 + 16), *(struct IUnknown **)v23);
    if ( (int)SHILCloneFirst(*((const ITEMIDLIST **)this + 31), (LPITEMIDLIST *)(v11 + 8)) >= 0 )
    {
      if ( v5 )
        v12 = PostMessageW(v5, 0x402u, v11, 0LL);
      else
        SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(v11 + 16), *(_QWORD *)v11);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 16LL))(*(_QWORD *)v23);
    if ( !v12 )
LABEL_18:
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)v11);
  }
LABEL_36:
  IUnknown_SetSite(*((IUnknown **)this + 30), 0LL);
}
