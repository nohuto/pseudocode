/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18013AE64
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x18013AB9C (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x18009D48C (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     IUnknown_QueryServiceObject @ 0x1800DB9D0 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x18013ADE8 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18013B170 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x18013B1D8 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18013B2BC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x18013B434 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18013C210 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18013CC14 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ??1ExplorerCommandItem@@QEAA@XZ @ 0x18013CDB4 (--1ExplorerCommandItem@@QEAA@XZ.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x18013D69C (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1801409C8 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x180152F44 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x180386B90 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x180387648 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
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
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *BindToObject)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **); // rbx
  int v11; // eax
  int inserted; // r15d
  struct IUnknown *v13; // r8
  struct IUnknown *v14; // r8
  int v15; // eax
  int v16; // r11d
  int *v17; // rax
  int v18; // eax
  int v19; // eax
  struct IShellItemArray *v20; // rbx
  struct IShellItemArrayVtbl *v21; // rcx
  __int64 v22; // rax
  CSplitButton *v23; // r10
  char v24; // bl
  DirectUI::Element *v26; // rbx
  struct IServiceProvider *v27; // rax
  struct IServiceProvider *v28; // rax
  int v29; // eax
  struct IShellFolder *v30; // rax
  struct IShellFolder *v31; // rcx
  _DWORD *v32; // rax
  int v33; // eax
  _QWORD *Ptr; // r15
  DirectUI::Element *v35; // rax
  CSplitButton *v36; // rbx
  struct _GUID *v37; // [rsp+28h] [rbp-99h]
  struct DirectUI::Element *v39; // [rsp+60h] [rbp-61h] BYREF
  struct IShellItemArray *v40; // [rsp+68h] [rbp-59h] BYREF
  void *v41; // [rsp+70h] [rbp-51h] BYREF
  struct IExplorerCommand *v42; // [rsp+78h] [rbp-49h] BYREF
  struct _GUID v43; // [rsp+80h] [rbp-41h] BYREF
  _BYTE v44[32]; // [rsp+90h] [rbp-31h] BYREF

  lpVtbl = a2->lpVtbl;
  v40 = a4;
  BindToObject = lpVtbl->BindToObject;
  if ( (char *)BindToObject == (char *)CCommandFolder::BindToObject )
    v11 = CCommandFolder::BindToObject(
            (CCommandFolder *)a2,
            a3,
            0LL,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            (void **)&v42);
  else
    v11 = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))BindToObject)(
            a2,
            a3,
            0LL,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            &v42);
  inserted = v11;
  if ( v11 < 0 )
    return (unsigned int)inserted;
  v43.Data1 = 0;
  *(_QWORD *)&v43.Data2 = 0LL;
  *(_DWORD *)&v43.Data4[4] = 0;
  memset_0(v44, 0, sizeof(v44));
  v13 = (struct IUnknown *)*((_QWORD *)this + 35);
  if ( v13 )
    v14 = v13 + 2;
  else
    v14 = 0LL;
  v15 = ExplorerCommandItem::Init((ExplorerCommandItem *)&v43, v42, v14, v40, 0);
  inserted = v15;
  if ( v15 < 0 || (v44[4] & 2) != 0 )
  {
    if ( v15 != -2147483638 )
      goto LABEL_24;
    v29 = IUnknown_QueryServiceObject(
            *((IUnknown **)this + 26),
            &IID_IFrameManager,
            (const struct _GUID *)&OID_FrameTaskManager,
            &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
            &v41);
    if ( v29 < 0 )
      goto LABEL_24;
    v30 = (struct IShellFolder *)*((_QWORD *)this + 35);
    v31 = v30 + 2;
    if ( !v30 )
      v31 = 0LL;
    if ( CGetCommandStateTask_Create(
           v31,
           a3,
           v42,
           v40,
           (struct IUnknown *)v31,
           &v43,
           *((HWND *)this + 32),
           *((_DWORD *)this + 66),
           (struct IFrameWorkItem **)&v40) < 0 )
    {
LABEL_63:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
      goto LABEL_24;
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
LABEL_62:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(void *, struct IShellItemArray *, void *, _QWORD))(*(_QWORD *)v41 + 24LL))(
                         v41,
                         v40,
                         &TOID_DVGetCommandState,
                         0LL);
            ((void (__fastcall *)(struct IShellItemArray *))v40->lpVtbl->Release)(v40);
            goto LABEL_63;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &v43, 0LL, *a5);
    goto LABEL_62;
  }
  LODWORD(v41) = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = (int *)*((_QWORD *)this + 29);
    if ( v17 )
      v18 = *v17;
    else
      v18 = v16;
    if ( *a5 >= v18 )
      goto LABEL_26;
    v40 = (struct IShellItemArray *)g_pfn_DPA_GetPtr(*((HDPA *)this + 29), *a5);
    v19 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, struct IShellItemArrayVtbl *))a2->lpVtbl->CompareIDs)(
            a2,
            0x10000000LL,
            a3,
            v40->lpVtbl);
    if ( v19 < 0 || (__int16)v19 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
      *a7 = 1;
      goto LABEL_19;
    }
    if ( (v19 & 0x8000u) != 0 )
      goto LABEL_26;
    v20 = v40;
    v21 = v40[3].lpVtbl;
    if ( !v21 )
      goto LABEL_19;
    LODWORD(v41) = 1;
    v22 = element_cast<CSplitButton>(v21);
    v23 = (CSplitButton *)v22;
    if ( v22 )
    {
      if ( (*(_DWORD *)(v22 + 224) != 0) != ((v44[0] >> 1) & 1)
        || ((v27 = (struct IServiceProvider *)*((_QWORD *)this + 35)) == 0LL ? (v28 = 0LL) : (v28 = v27 + 2),
            inserted = CSplitButton::SetItem(v23, a2, a3, (const struct ExplorerCommandItem *)&v43, v28),
            inserted < 0) )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
LABEL_26:
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    a2,
                    a3,
                    (const struct ExplorerCommandItem *)&v43,
                    (struct DirectUI::Element **)this,
                    &v37->Data1,
                    &v39) >= 0 )
        {
          v26 = v39;
          if ( CCommandModuleInner::_AddTrackedElement(this, a3, &v43, v39, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v26, 1);
          }
          else if ( CCommandModuleInner::_InsertButtonToBand(this, &v43, v26) < 0 )
          {
            CCommandModuleInner::_DestroyButton(this, *a5);
          }
        }
        LODWORD(v41) = 1;
        *a6 = 1;
        goto LABEL_19;
      }
    }
    if ( *a6 )
    {
      DirectUI::Element::Remove(this, (struct DirectUI::Element *)v20[3].lpVtbl);
      inserted = CCommandModuleInner::_InsertButtonToBand(this, &v43, (struct DirectUI::Element *)v20[3].lpVtbl);
    }
LABEL_19:
    v24 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    if ( !v24 )
    {
      if ( (unsigned int)IsRightSideCommand(&v43) )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v16 = 0;
      }
      goto LABEL_22;
    }
    if ( (unsigned int)IsRightSideCommand(&v43) )
      break;
LABEL_22:
    if ( (_DWORD)v41 != v16 )
      goto LABEL_23;
  }
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v24);
LABEL_23:
  ++*a5;
LABEL_24:
  ((void (__fastcall *)(struct IExplorerCommand *))v42->lpVtbl->Release)(v42);
  ExplorerCommandItem::~ExplorerCommandItem((ExplorerCommandItem *)&v43);
  return (unsigned int)inserted;
}
