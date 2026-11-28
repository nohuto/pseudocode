/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180117450
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x180117714 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002D360 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002DEF4 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ??1ExplorerCommandItem@@QEAA@XZ @ 0x18002E0F0 (--1ExplorerCommandItem@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x18008EA08 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x180091E80 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18010D014 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1801178B4 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180117998 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x180117A3C (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x180117AB8 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180117BA8 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x180117CCC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x180122B60 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x180384BA0 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x18038563C (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  HRESULT (__stdcall *BindToObject)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **); // rax
  int v11; // eax
  int inserted; // r14d
  IUnknown *v13; // rax
  IUnknown *v14; // r8
  int v15; // eax
  int v16; // r11d
  int *v18; // rax
  int v19; // eax
  _QWORD *v20; // r15
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  CSplitButton *v24; // r10
  IUnknown *v25; // rax
  IUnknown *v26; // rax
  bool v27; // r15
  DirectUI::Element *v28; // r15
  int v29; // eax
  struct IShellFolder *v30; // rcx
  struct IShellFolder *v31; // rax
  _DWORD *v32; // rax
  int v33; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v35; // rax
  CSplitButton *v36; // r14
  void *v37; // rcx
  struct _GUID *v38; // [rsp+28h] [rbp-89h]
  struct DirectUI::Element *v40; // [rsp+58h] [rbp-59h] BYREF
  void *v41; // [rsp+60h] [rbp-51h] BYREF
  struct IFrameWorkItem *v42; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v43; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID v44; // [rsp+78h] [rbp-39h] BYREF
  unsigned __int8 v45; // [rsp+88h] [rbp-29h]
  char v46; // [rsp+8Ch] [rbp-25h]

  BindToObject = a2->lpVtbl->BindToObject;
  v42 = (struct IFrameWorkItem *)a6;
  if ( (char *)BindToObject == (char *)CCommandFolder::BindToObject )
    v11 = CCommandFolder::BindToObject(
            (CCommandFolder *)a2,
            a3,
            0LL,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            (void **)&v43);
  else
    v11 = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))BindToObject)(
            a2,
            a3,
            0LL,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            &v43);
  inserted = v11;
  if ( v11 < 0 )
    return (unsigned int)inserted;
  memset_0(&v44, 0, 0x30uLL);
  v13 = (IUnknown *)*((_QWORD *)this + 35);
  v14 = v13 + 2;
  if ( !v13 )
    v14 = 0LL;
  v15 = ExplorerCommandItem::Init(&v44, (IUnknown *)v43, v14, a4, 0);
  v16 = 0;
  inserted = v15;
  if ( v15 < 0 || (v46 & 2) != 0 )
  {
    if ( v15 != -2147483638 )
      goto LABEL_9;
    v29 = IUnknown_QueryServiceObject(
            *((struct IUnknown **)this + 26),
            &IID_IFrameManager,
            &OID_FrameTaskManager,
            &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
            &v41);
    v30 = 0LL;
    if ( v29 < 0 )
      goto LABEL_9;
    v31 = (struct IShellFolder *)*((_QWORD *)this + 35);
    if ( v31 )
      v30 = v31 + 2;
    if ( (int)CGetCommandStateTask_Create(
                v30,
                a3,
                v43,
                a4,
                (struct IUnknown *)v30,
                &v44,
                *((HWND *)this + 32),
                *((_DWORD *)this + 66),
                &v42) < 0 )
    {
LABEL_60:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
      goto LABEL_9;
    }
    if ( !*a6 && !*a7 )
    {
      v32 = (_DWORD *)*((_QWORD *)this + 29);
      v33 = v32 ? *v32 : 0;
      if ( *a5 < v33 )
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 29), *a5);
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v35 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v36 = v35;
          if ( v35 )
          {
            DirectUI::Element::SetEnabled(v35, 0);
            CSplitButton::SetEvaluatingAsyncState(v36, 1);
LABEL_59:
            v37 = v41;
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(void *, struct IFrameWorkItem *, void *, _QWORD))(*(_QWORD *)v37 + 24LL))(
                         v37,
                         v42,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v42 + 16LL))(v42);
            goto LABEL_60;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &v44, 0LL, *a5);
    goto LABEL_59;
  }
  LODWORD(v41) = 0;
  while ( 1 )
  {
    v18 = (int *)*((_QWORD *)this + 29);
    if ( v18 )
      v19 = *v18;
    else
      v19 = v16;
    if ( *a5 < v19 )
    {
      v20 = g_pfn_DPA_GetPtr(*((HDPA *)this + 29), *a5);
      v21 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
              a2,
              0x10000000LL,
              a3,
              *v20);
      if ( v21 < 0 || (__int16)v21 > 0 )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
        goto LABEL_26;
      }
      if ( (v21 & 0x8000u) == 0 )
      {
        v22 = v20[3];
        if ( !v22 )
          goto LABEL_26;
        LODWORD(v41) = 1;
        v23 = element_cast<CSplitButton>(v22);
        v24 = (CSplitButton *)v23;
        if ( !v23
          || (*(_DWORD *)(v23 + 224) != 0) == ((v45 >> 1) & 1)
          && ((v25 = (IUnknown *)*((_QWORD *)this + 35)) == 0LL ? (v26 = 0LL) : (v26 = v25 + 2),
              inserted = CSplitButton::SetItem(v24, (IUnknown *)a2, a3, &v44, v26),
              inserted >= 0) )
        {
          if ( *(_DWORD *)v42 )
          {
            DirectUI::Element::Remove(this, (struct DirectUI::Element *)v20[3]);
            inserted = CCommandModuleInner::_InsertButtonToBand(this, &v44, (struct DirectUI::Element *)v20[3]);
          }
          goto LABEL_26;
        }
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
      }
    }
    if ( (int)CCommandModuleInner::_CreateButton(
                this,
                a2,
                a3,
                (const struct ExplorerCommandItem *)&v44,
                (struct DirectUI::Element **)this,
                &v38->Data1,
                &v40) >= 0 )
    {
      v28 = v40;
      if ( CCommandModuleInner::_AddTrackedElement(this, a3, &v44, v40, *a5) < 0 )
      {
        DirectUI::Element::Destroy(v28, 1);
      }
      else if ( CCommandModuleInner::_InsertButtonToBand(this, &v44, v28) < 0 )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
      }
    }
    LODWORD(v41) = 1;
    *(_DWORD *)v42 = 1;
LABEL_26:
    v27 = CCommandModuleInner::IsInAppHostedView(this);
    if ( !v27 )
    {
      if ( (unsigned int)IsRightSideCommand(&v44) )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v16 = 0;
      }
      goto LABEL_29;
    }
    if ( (unsigned int)IsRightSideCommand(&v44) )
      break;
LABEL_29:
    if ( (_DWORD)v41 != v16 )
      goto LABEL_30;
  }
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v27);
LABEL_30:
  ++*a5;
LABEL_9:
  ((void (__fastcall *)(struct IExplorerCommand *))v43->lpVtbl->Release)(v43);
  ExplorerCommandItem::~ExplorerCommandItem((LPVOID *)&v44);
  return (unsigned int)inserted;
}
