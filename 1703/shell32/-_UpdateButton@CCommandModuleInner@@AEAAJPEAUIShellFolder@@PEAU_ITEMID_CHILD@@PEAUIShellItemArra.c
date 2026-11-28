/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800E7AC0
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800E7934 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180088828 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800C2900 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800E3124 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1800E7CB4 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800E7D2C (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800E7D8C (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800E8050 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800E80E8 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800E9448 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800E9548 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1802EEF70 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x1802EF164 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1802EFBA8 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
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
  int inserted; // r14d
  int v12; // eax
  int v13; // r11d
  int v14; // r13d
  int *v15; // rax
  int v16; // eax
  struct _ITEMID_CHILD *v17; // r13
  DirectUI::Element *v18; // r15
  bool v19; // r15
  _QWORD *v21; // r15
  int v22; // eax
  __int64 v23; // rcx
  CSplitButton *v24; // r10
  _DWORD *v25; // rax
  int v26; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v28; // rax
  CSplitButton *v29; // r14
  struct _ITEMID_CHILD *v30; // rcx
  struct _GUID *v31; // [rsp+28h] [rbp-89h]
  struct DirectUI::Element *v33; // [rsp+58h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v34; // [rsp+60h] [rbp-51h] BYREF
  struct IFrameWorkItem *v35; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v36; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID v37; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v38; // [rsp+88h] [rbp-29h]
  char v39; // [rsp+8Ch] [rbp-25h]
  LPVOID pv; // [rsp+90h] [rbp-21h]
  LPVOID v41; // [rsp+98h] [rbp-19h]

  BindToObject = a2->lpVtbl->BindToObject;
  v34 = a3;
  v35 = (struct IFrameWorkItem *)a6;
  inserted = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))BindToObject)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v36);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  v37.Data1 = 0;
  v37.Data2 = 0;
  memset_0(&v37.Data3, 0, 0x2AuLL);
  v12 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)&v37,
          v36,
          (struct IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL)),
          a4,
          0);
  v13 = 0;
  inserted = v12;
  if ( v12 < 0 || (v39 & 2) != 0 )
  {
    if ( v12 != -2147483638
      || (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 26),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                (void **)&v34) < 0 )
    {
      goto LABEL_18;
    }
    if ( (int)CGetCommandStateTask_Create(
                (struct IShellFolder *)(*((_QWORD *)this + 35) + 16LL),
                a3,
                v36,
                a4,
                (struct IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL)),
                &v37,
                *((HWND *)this + 32),
                *((_DWORD *)this + 66),
                &v35) < 0 )
    {
LABEL_50:
      (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v34 + 16LL))(v34);
      goto LABEL_18;
    }
    if ( !*a6 && !*a7 )
    {
      v25 = (_DWORD *)*((_QWORD *)this + 29);
      v26 = v25 ? *v25 : 0;
      if ( *a5 < v26 )
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 29), *a5);
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v28 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v29 = v28;
          if ( v28 )
          {
            DirectUI::Element::SetEnabled(v28, 0);
            CSplitButton::SetEvaluatingAsyncState(v29, 1);
LABEL_49:
            v30 = v34;
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, struct IFrameWorkItem *, void *, _QWORD))(*(_QWORD *)v30 + 24LL))(
                         v30,
                         v35,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v35 + 16LL))(v35);
            goto LABEL_50;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &v37, 0LL, *a5);
    goto LABEL_49;
  }
  v14 = 0;
  while ( 1 )
  {
    v15 = (int *)*((_QWORD *)this + 29);
    if ( v15 )
      v16 = *v15;
    else
      v16 = v13;
    if ( *a5 >= v16 )
      goto LABEL_8;
    v21 = g_pfn_DPA_GetPtr(*((HDPA *)this + 29), *a5);
    v22 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
            a2,
            0x10000000LL,
            v34,
            *v21);
    if ( v22 < 0 || (__int16)v22 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
      *a7 = 1;
      goto LABEL_13;
    }
    if ( (v22 & 0x8000u) != 0 )
      goto LABEL_8;
    v23 = v21[3];
    if ( !v23 )
      goto LABEL_13;
    v14 = 1;
    v24 = (CSplitButton *)element_cast<CSplitButton>(v23);
    if ( v24 )
    {
      if ( (*((_DWORD *)v24 + 56) != 0) != ((v38 >> 1) & 1)
        || (inserted = CSplitButton::SetItem(
                         v24,
                         (IUnknown *)a2,
                         (const ITEMIDLIST *)v34,
                         &v37,
                         (IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL))),
            inserted < 0) )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
LABEL_8:
        v17 = v34;
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    a2,
                    v34,
                    (const struct ExplorerCommandItem *)&v37,
                    (struct DirectUI::Element **)this,
                    &v31->Data1,
                    &v33) >= 0 )
        {
          v18 = v33;
          if ( CCommandModuleInner::_AddTrackedElement(this, v17, &v37, v33, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v18, 1);
          }
          else if ( CCommandModuleInner::_InsertButtonToBand(this, &v37, v18) < 0 )
          {
            CCommandModuleInner::_DestroyButton(this, *a5);
          }
        }
        v14 = 1;
        *(_DWORD *)v35 = 1;
        goto LABEL_13;
      }
    }
    if ( *(_DWORD *)v35 )
    {
      DirectUI::Element::Remove(this, (struct DirectUI::Element *)v21[3]);
      inserted = CCommandModuleInner::_InsertButtonToBand(this, &v37, (struct DirectUI::Element *)v21[3]);
    }
LABEL_13:
    v19 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    if ( !v19 )
    {
      if ( (unsigned int)IsRightSideCommand(&v37) )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v13 = 0;
      }
      goto LABEL_16;
    }
    if ( (unsigned int)IsRightSideCommand(&v37) )
      break;
LABEL_16:
    if ( v14 )
      goto LABEL_17;
  }
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v19);
LABEL_17:
  ++*a5;
LABEL_18:
  ((void (__fastcall *)(struct IExplorerCommand *))v36->lpVtbl->Release)(v36);
  CoTaskMemFree(pv);
  CoTaskMemFree(v41);
  return (unsigned int)inserted;
}
