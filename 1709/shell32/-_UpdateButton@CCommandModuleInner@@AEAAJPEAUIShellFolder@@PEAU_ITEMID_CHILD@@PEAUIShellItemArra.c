/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800DD82C
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800DD594 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180068098 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18008CD3C (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1800DD7B0 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800DDB00 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800DDB60 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800DDC3C (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800DDDA4 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800DF2B4 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800DF428 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800E0130 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1800FE9CC (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x1802ED304 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1802EDD48 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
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
  char v19; // r15
  _QWORD *v21; // r15
  int v22; // eax
  __int64 v23; // rcx
  CSplitButton *v24; // r10
  int ServiceObject; // eax
  _DWORD *v26; // rax
  int v27; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v29; // rax
  CSplitButton *v30; // r14
  struct _ITEMID_CHILD *v31; // rcx
  struct _GUID *v32; // [rsp+28h] [rbp-89h]
  struct DirectUI::Element *v34; // [rsp+58h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v35; // [rsp+60h] [rbp-51h] BYREF
  struct IFrameWorkItem *v36; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v37; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID v38; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v39; // [rsp+88h] [rbp-29h]
  char v40; // [rsp+8Ch] [rbp-25h]
  LPVOID pv; // [rsp+90h] [rbp-21h]
  LPVOID v42; // [rsp+98h] [rbp-19h]

  BindToObject = a2->lpVtbl->BindToObject;
  v35 = a3;
  v36 = (struct IFrameWorkItem *)a6;
  inserted = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))BindToObject)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v37);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  v38.Data1 = 0;
  v38.Data2 = 0;
  memset_0(&v38.Data3, 0, 0x2AuLL);
  v12 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)&v38,
          v37,
          (struct IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL)),
          a4,
          0);
  v13 = 0;
  inserted = v12;
  if ( v12 < 0 || (v40 & 2) != 0 )
  {
    if ( v12 != -2147483638 )
      goto LABEL_18;
    ServiceObject = IUnknown_QueryServiceObject(
                      *((struct IUnknown **)this + 26),
                      &IID_IFrameManager,
                      &OID_FrameTaskManager,
                      &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                      (void **)&v35);
    if ( ServiceObject < 0 )
      goto LABEL_18;
    if ( (int)CGetCommandStateTask_Create(
                (struct IShellFolder *)(*((_QWORD *)this + 35) + 16LL),
                a3,
                v37,
                a4,
                (struct IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL)),
                &v38,
                *((HWND *)this + 32),
                *((_DWORD *)this + 66),
                &v36) < 0 )
    {
LABEL_51:
      (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v35 + 16LL))(v35);
      goto LABEL_18;
    }
    if ( !*a6 && !*a7 )
    {
      v26 = (_DWORD *)*((_QWORD *)this + 29);
      v27 = v26 ? *v26 : 0;
      if ( *a5 < v27 )
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 29), *a5);
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v29 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v30 = v29;
          if ( v29 )
          {
            DirectUI::Element::SetEnabled(v29, 0);
            CSplitButton::SetEvaluatingAsyncState(v30, 1);
LABEL_50:
            v31 = v35;
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, struct IFrameWorkItem *, void *, _QWORD))(*(_QWORD *)v31 + 24LL))(
                         v31,
                         v36,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v36 + 16LL))(v36);
            goto LABEL_51;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &v38, 0LL, *a5);
    goto LABEL_50;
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
            v35,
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
      if ( (*((_DWORD *)v24 + 56) != 0) != ((v39 >> 1) & 1)
        || (inserted = CSplitButton::SetItem(
                         v24,
                         (IUnknown *)a2,
                         v35,
                         &v38,
                         (IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL))),
            inserted < 0) )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
LABEL_8:
        v17 = v35;
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    a2,
                    v35,
                    (const struct ExplorerCommandItem *)&v38,
                    (struct DirectUI::Element **)this,
                    &v32->Data1,
                    &v34) >= 0 )
        {
          v18 = v34;
          if ( CCommandModuleInner::_AddTrackedElement(this, v17, &v38, v34, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v18, 1);
          }
          else if ( CCommandModuleInner::_InsertButtonToBand(this, &v38, v18) < 0 )
          {
            CCommandModuleInner::_DestroyButton(this, *a5);
          }
        }
        v14 = 1;
        *(_DWORD *)v36 = 1;
        goto LABEL_13;
      }
    }
    if ( *(_DWORD *)v36 )
    {
      DirectUI::Element::Remove(this, (struct DirectUI::Element *)v21[3]);
      inserted = CCommandModuleInner::_InsertButtonToBand(this, &v38, (struct DirectUI::Element *)v21[3]);
    }
LABEL_13:
    v19 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    if ( !v19 )
    {
      if ( (unsigned int)IsRightSideCommand(&v38) )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v13 = 0;
      }
      goto LABEL_16;
    }
    if ( (unsigned int)IsRightSideCommand(&v38) )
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
  ((void (__fastcall *)(struct IExplorerCommand *))v37->lpVtbl->Release)(v37);
  CoTaskMemFree(pv);
  CoTaskMemFree(v42);
  return (unsigned int)inserted;
}
