/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180120400
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x180113930 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x180113A00 (-GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z.c)
 *     ?CreateInnerObject@CPreviewThumbnail@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1801159C0 (-CreateInnerObject@CPreviewThumbnail@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180116990 (-CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1801201C0 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x180120728 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180120754 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x180120B90 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  __int64 (__fastcall *v3)(CFrameModule *, unsigned __int16 **); // rax
  int ModuleID; // eax
  const struct _GUID *v5; // rdx
  int *v6; // rax
  int v7; // edi
  int v8; // ebx
  const struct MODULEENTRY *ItemPtr; // rax
  int *v10; // rax
  int v11; // edi
  int v12; // ebx
  const struct MODULEENTRY *v13; // rax
  LPVOID v14; // rcx
  _QWORD *v15; // rdi
  __int64 (__fastcall *v16)(CFrameModule *, struct IUnknown *); // rax
  struct IUnknown *v17; // rdx
  __int64 (__fastcall *v18)(CCommandModule *, struct IUnknown **); // rax
  int v19; // eax
  __int64 (__fastcall *v20)(CFrameModule *, struct IUnknown *); // rax
  void (*Release)(void); // rax
  IUnknown *punk; // [rsp+20h] [rbp-40h] BYREF
  CFrameModule *v23; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *ppunk[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFrameModule **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v23) >= 0 )
  {
    *(_OWORD *)pv = 0LL;
    v3 = *(__int64 (__fastcall **)(CFrameModule *, unsigned __int16 **))(*(_QWORD *)v23 + 40LL);
    if ( v3 == CFrameModule::GetModuleID )
      ModuleID = CFrameModule::GetModuleID(v23, (unsigned __int16 **)pv);
    else
      ModuleID = v3(v23, (unsigned __int16 **)pv);
    if ( ModuleID >= 0 )
    {
      v6 = *(int **)(a2 + 232);
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      v8 = 0;
      if ( v7 <= 0 )
      {
LABEL_10:
        v8 = -1;
      }
      else
      {
        while ( 1 )
        {
          ItemPtr = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 232), v8);
          if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)pv, ItemPtr, 0LL) )
            break;
          if ( ++v8 >= v7 )
            goto LABEL_10;
        }
      }
      if ( v8 == -1 )
      {
        v10 = *(int **)(a2 + 224);
        if ( v10 )
          v11 = *v10;
        else
          v11 = 0;
        v12 = 0;
        if ( v11 <= 0 )
        {
LABEL_17:
          v12 = -1;
        }
        else
        {
          while ( 1 )
          {
            v13 = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 224), v12);
            if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)pv, v13, 0LL) )
              break;
            if ( ++v12 >= v11 )
              goto LABEL_17;
          }
        }
        if ( v12 == -1 )
        {
          v18 = *(__int64 (__fastcall **)(CCommandModule *, struct IUnknown **))(*(_QWORD *)v23 + 24LL);
          if ( v18 == CPreviewThumbnail::CreateInnerObject )
            v19 = CPreviewThumbnail::CreateInnerObject(v23, &punk);
          else
            v19 = v18 == CCommandModule::CreateInnerObject
                ? CCommandModule::CreateInnerObject(v23, &punk)
                : v18(v23, &punk);
          if ( v19 >= 0 )
          {
            v20 = *(__int64 (__fastcall **)(CFrameModule *, struct IUnknown *))(*(_QWORD *)v23 + 32LL);
            if ( v20 == CFrameModule::SetInnerObject )
              CFrameModule::SetInnerObject(v23, punk);
            else
              v20(v23, punk);
            *(_OWORD *)ppunk = 0LL;
            IUnknown_Set(&ppunk[1], punk);
            if ( SHStrDupW((LPCWSTR)pv[0], (LPWSTR *)ppunk) >= 0
              && DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ppunk) != -1 )
            {
              *(_OWORD *)ppunk = 0LL;
            }
            CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
            Release = (void (*)(void))punk->lpVtbl->Release;
            if ( (char *)Release == (char *)ElementWrapper::Release )
              ElementWrapper::Release((ElementWrapper *)punk);
            else
              Release();
          }
        }
      }
      else
      {
        v15 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 232), v8);
        v16 = *(__int64 (__fastcall **)(CFrameModule *, struct IUnknown *))(*(_QWORD *)v23 + 32LL);
        v17 = (struct IUnknown *)v15[1];
        if ( v16 == CFrameModule::SetInnerObject )
          CFrameModule::SetInnerObject(v23, v17);
        else
          v16(v23, v17);
        DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, v15);
        g_pfn_DSA_DeleteItem(*(HDSA *)(a2 + 232), v8);
      }
      if ( (int)CDUIViewFrame::_InnerObjectDeepQueryInterface((struct IUnknown *)pv[1], v5, (void **)&punk) >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].QueryInterface)(punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      v14 = pv[1];
      pv[1] = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
      CoTaskMemFree(pv[0]);
    }
    (*(void (__fastcall **)(CFrameModule *))(*(_QWORD *)v23 + 16LL))(v23);
  }
}
