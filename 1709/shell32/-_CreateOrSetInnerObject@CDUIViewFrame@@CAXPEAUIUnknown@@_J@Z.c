/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x1800674D0
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x180065EF0 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1800670D0 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x180067434 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x18006D490 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x18006D560 (-GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  int (*v3)(CFrameModule *__hidden, unsigned __int16 **); // rax
  int ModuleID; // eax
  int *v5; // rax
  int v6; // ebx
  int v7; // edi
  int *v8; // rax
  int v9; // edi
  int v10; // ebx
  int (*v11)(CFrameModule *__hidden, struct IUnknown *); // rax
  void (*Release)(void); // rax
  const struct MODULEENTRY *ItemPtr; // rax
  const struct MODULEENTRY *v14; // rax
  _QWORD *v15; // rbx
  CFrameModule *v16; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR psz[2]; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *ppunk[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFrameModule **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v16) >= 0 )
  {
    psz[0] = 0LL;
    psz[1] = 0LL;
    v3 = *(int (**)(CFrameModule *__hidden, unsigned __int16 **))(*(_QWORD *)v16 + 40LL);
    if ( v3 == CFrameModule::GetModuleID )
      ModuleID = CFrameModule::GetModuleID(v16, (unsigned __int16 **)psz);
    else
      ModuleID = ((__int64 (__fastcall *)(CFrameModule *, LPCWSTR *))v3)(v16, psz);
    if ( ModuleID >= 0 )
    {
      v5 = *(int **)(a2 + 232);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v7 = 0;
      if ( v6 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 232), v7);
          if ( !CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, ItemPtr) )
            break;
          if ( ++v7 >= v6 )
            goto LABEL_8;
        }
      }
      else
      {
LABEL_8:
        v7 = -1;
      }
      if ( v7 == -1 )
      {
        v8 = *(int **)(a2 + 224);
        if ( v8 )
          v9 = *v8;
        else
          v9 = 0;
        v10 = 0;
        if ( v9 <= 0 )
          goto LABEL_13;
        while ( 1 )
        {
          v14 = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 224), v10);
          if ( !CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, v14) )
            break;
          if ( ++v10 >= v9 )
            goto LABEL_13;
        }
        if ( v10 == -1 )
        {
LABEL_13:
          if ( (*(int (__fastcall **)(CFrameModule *, IUnknown **))(*(_QWORD *)v16 + 24LL))(v16, &punk) >= 0 )
          {
            v11 = *(int (**)(CFrameModule *__hidden, struct IUnknown *))(*(_QWORD *)v16 + 32LL);
            if ( v11 == CFrameModule::SetInnerObject )
              CFrameModule::SetInnerObject(v16, punk);
            else
              ((void (__fastcall *)(CFrameModule *, IUnknown *))v11)(v16, punk);
            ppunk[0] = 0LL;
            ppunk[1] = 0LL;
            IUnknown_Set(&ppunk[1], punk);
            if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0 && DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ppunk) != -1 )
              *(_OWORD *)ppunk = 0LL;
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
        v15 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 232), v7);
        (*(void (__fastcall **)(CFrameModule *, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, v15[1]);
        DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, v15);
        g_pfn_DSA_DeleteItem(*(HDSA *)(a2 + 232), v7);
      }
      CDUIViewFrame::_ModuleEntryClearCB((struct IUnknown **)psz, 0LL);
    }
    (*(void (__fastcall **)(CFrameModule *))(*(_QWORD *)v16 + 16LL))(v16);
  }
}
