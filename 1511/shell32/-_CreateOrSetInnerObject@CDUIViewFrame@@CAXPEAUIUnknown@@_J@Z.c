/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x18009C950
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?Search@?$CDSA_Base@UMODULEENTRY@@@@QEBAJPEBUMODULEENTRY@@HP6AH00_J@Z1IPEAH@Z @ 0x18009C500 (-Search@-$CDSA_Base@UMODULEENTRY@@@@QEBAJPEBUMODULEENTRY@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x18009DB10 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x18009DC40 (-GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1800A8880 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x18011A200 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  int (*v3)(CFrameModule *__hidden, unsigned __int16 **); // rdi
  int ModuleID; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  HDSA *v7; // r15
  __int64 v8; // r8
  __int64 v9; // r9
  int (*v10)(CFrameModule *__hidden, struct IUnknown *); // rdi
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  _QWORD *ItemPtr; // rsi
  __int64 v13; // [rsp+20h] [rbp-60h]
  __int64 v14; // [rsp+20h] [rbp-60h]
  __int64 v15; // [rsp+28h] [rbp-58h]
  __int64 v16; // [rsp+28h] [rbp-58h]
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  CFrameModule *v18; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR psz[2]; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *ppunk[2]; // [rsp+60h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFrameModule **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v18) >= 0 )
  {
    *(_OWORD *)psz = 0LL;
    v3 = *(int (**)(CFrameModule *__hidden, unsigned __int16 **))(*(_QWORD *)v18 + 40LL);
    if ( v3 == CFrameModule::GetModuleID )
      ModuleID = CFrameModule::GetModuleID(v18, (unsigned __int16 **)psz);
    else
      ModuleID = ((__int64 (__fastcall *)(CFrameModule *, LPCWSTR *))v3)(v18, psz);
    if ( ModuleID >= 0 )
    {
      v7 = (HDSA *)(a2 + 232);
      if ( (int)CDSA_Base<MODULEENTRY>::Search(
                  (HDSA *)(a2 + 232),
                  (const struct MODULEENTRY *)psz,
                  v5,
                  v6,
                  v13,
                  v15,
                  (int *)&punk) >= 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*v7, (int)punk);
        (*(void (__fastcall **)(CFrameModule *, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, ItemPtr[1]);
        DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ItemPtr);
        g_pfn_DSA_DeleteItem(*v7, (int)punk);
      }
      else if ( (int)CDSA_Base<MODULEENTRY>::Search(
                       (HDSA *)(a2 + 224),
                       (const struct MODULEENTRY *)psz,
                       v8,
                       v9,
                       v14,
                       v16,
                       (int *)&punk) < 0
             && (*(int (__fastcall **)(CFrameModule *, IUnknown **))(*(_QWORD *)v18 + 24LL))(v18, &punk) >= 0 )
      {
        v10 = *(int (**)(CFrameModule *__hidden, struct IUnknown *))(*(_QWORD *)v18 + 32LL);
        if ( v10 == CFrameModule::SetInnerObject )
          CFrameModule::SetInnerObject(v18, punk);
        else
          ((void (__fastcall *)(CFrameModule *, IUnknown *))v10)(v18, punk);
        *(_OWORD *)ppunk = 0LL;
        IUnknown_Set(&ppunk[1], punk);
        if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0 && DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ppunk) != -1 )
          *(_OWORD *)ppunk = 0LL;
        CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
        Release = punk->lpVtbl->Release;
        if ( (char *)Release == (char *)ElementWrapper::Release )
          ElementWrapper::Release((ElementWrapper *)punk);
        else
          ((void (__fastcall *)(IUnknown *))Release)(punk);
      }
      CDUIViewFrame::_ModuleEntryClearCB(psz, 0LL);
    }
    (*(void (__fastcall **)(CFrameModule *))(*(_QWORD *)v18 + 16LL))(v18);
  }
}
