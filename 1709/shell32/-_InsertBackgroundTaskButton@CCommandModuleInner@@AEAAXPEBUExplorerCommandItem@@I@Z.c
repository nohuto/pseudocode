/*
 * XREFs of ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1802EE1CC
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18008BE10 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1800DD72C (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800DDB00 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800DDC3C (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800E0130 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800FE1E4 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1800FE9CC (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1802EDD48 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 */

void __fastcall CCommandModuleInner::_InsertBackgroundTaskButton(CCommandModuleInner *this, struct _GUID *a2, int a3)
{
  unsigned int v5; // r15d
  int i; // edi
  _DWORD *v7; // rax
  const ITEMIDLIST **Ptr; // rsi
  __int64 v9; // rax
  unsigned int v10; // eax
  CSplitButton *v11; // rax
  CSplitButton *v12; // r14
  struct DirectUI::Element *v13; // rdx
  unsigned int *v14; // [rsp+28h] [rbp-38h]
  int v15; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v16; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_DWORD *)this + 66) == a3 && (int)_GetCommandFolder((struct IShellFolder **)&punk) >= 0 )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)((*((_QWORD *)this + 35) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 35) >> 64)));
    CCommandModuleInner::_GetDisplayedAndTotalCommands(this, 0LL, &v15, (int *)&v16);
    v5 = v15 - (_DWORD)v16 + 3;
    for ( i = 0; ; ++i )
    {
      v7 = (_DWORD *)*((_QWORD *)this + 29);
      if ( v7 )
        LODWORD(v7) = *v7;
      if ( i >= (int)v7 )
        break;
      Ptr = (const ITEMIDLIST **)g_pfn_DPA_GetPtr(*((HDPA *)this + 29), i);
      v9 = (__int64)Ptr[1] - *(_QWORD *)&a2->Data1;
      if ( !v9 )
        v9 = (__int64)Ptr[2] - *(_QWORD *)a2->Data4;
      if ( !v9 )
      {
        if ( (a2[1].Data2 & 2) != 0 )
          goto LABEL_20;
        v11 = (CSplitButton *)element_cast<CSplitButton>((__int64)Ptr[3]);
        v12 = v11;
        if ( v11 )
        {
          if ( (int)CSplitButton::SetItem(
                      v11,
                      punk,
                      *Ptr,
                      a2,
                      (IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL))) >= 0 )
          {
            CSplitButton::SetEvaluatingAsyncState(v12, 0);
            break;
          }
          CCommandModuleInner::_DestroyButton((HDPA *)this, i);
        }
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    (struct IShellFolder *)punk,
                    (const struct _ITEMID_CHILD *)*Ptr,
                    (const struct ExplorerCommandItem *)a2,
                    (struct DirectUI::Element **)this,
                    v14,
                    &v16) >= 0 )
        {
          v13 = v16;
          Ptr[3] = (const ITEMIDLIST *)v16;
          if ( (int)DirectUI::Element::Insert(this, v13, v5) < 0 )
LABEL_20:
            CCommandModuleInner::_DestroyButton((HDPA *)this, i);
        }
        break;
      }
      v10 = v5 + 1;
      if ( !Ptr[3] )
        v10 = v5;
      v5 = v10;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
