/*
 * XREFs of ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x180387AE4
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800DBE00 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x18013AD50 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18013B170 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18013B2BC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1801409C8 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x180152F44 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x18015305C (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x180387648 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 */

void __fastcall CCommandModuleInner::_InsertBackgroundTaskButton(
        CCommandModuleInner *this,
        const struct ExplorerCommandItem *a2,
        int a3)
{
  IUnknown *v5; // rax
  IUnknown *v6; // rdx
  unsigned int v7; // r15d
  int i; // edi
  _DWORD *v9; // rax
  const ITEMIDLIST **Ptr; // rsi
  __int64 v11; // rax
  CSplitButton *v12; // r14
  struct IServiceProvider *v13; // rax
  struct DirectUI::Element *v14; // rdx
  unsigned int *v15; // [rsp+28h] [rbp-38h]
  struct DirectUI::Element *v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_DWORD *)this + 66) == a3 && (int)_GetCommandFolder((struct IShellFolder **)&punk) >= 0 )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 35);
    if ( v5 )
      v6 = v5 + 2;
    else
      v6 = 0LL;
    IUnknown_SetSite(punk, v6);
    CCommandModuleInner::_GetDisplayedAndTotalCommands(this, 0LL, &v17, (int *)&v16);
    v7 = v17 - (_DWORD)v16 + 3;
    for ( i = 0; ; ++i )
    {
      v9 = (_DWORD *)*((_QWORD *)this + 29);
      if ( v9 )
        LODWORD(v9) = *v9;
      if ( i >= (int)v9 )
        break;
      Ptr = (const ITEMIDLIST **)g_pfn_DPA_GetPtr(*((HDPA *)this + 29), i);
      v11 = (__int64)Ptr[1] - *(_QWORD *)a2;
      if ( !v11 )
        v11 = (__int64)Ptr[2] - *((_QWORD *)a2 + 1);
      if ( !v11 )
      {
        if ( (*((_BYTE *)a2 + 20) & 2) != 0 )
          goto LABEL_25;
        v12 = (CSplitButton *)element_cast<CSplitButton>((__int64)Ptr[3]);
        if ( v12 )
        {
          v13 = (struct IServiceProvider *)*((_QWORD *)this + 35);
          if ( v13 )
            v13 += 2;
          if ( (int)CSplitButton::SetItem(v12, punk, *Ptr, (struct _GUID *)a2, v13) >= 0 )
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
                    a2,
                    (struct DirectUI::Element **)this,
                    v15,
                    &v16) >= 0 )
        {
          v14 = v16;
          Ptr[3] = (const ITEMIDLIST *)v16;
          if ( (int)DirectUI::Element::Insert(this, v14, v7) < 0 )
LABEL_25:
            CCommandModuleInner::_DestroyButton((HDPA *)this, i);
        }
        break;
      }
      if ( Ptr[3] )
        ++v7;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
