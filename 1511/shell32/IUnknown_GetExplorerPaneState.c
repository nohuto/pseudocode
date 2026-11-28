/*
 * XREFs of IUnknown_GetExplorerPaneState @ 0x18008B1F0
 * Callers:
 *     ?Update@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x18001D620 (-Update@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$E?POLID_NoPreviewPane@@3U_GUID@@B$E?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x18001D734 (-Update@-$CPaneState@$E-POLID_NoPreviewPane@@3U_GUID@@B$E-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18009CFE0 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x18009F518 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     CanShowPaneAux @ 0x1801175A0 (CanShowPaneAux.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013BF9C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013C0B8 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180085320 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D30 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180089DA0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_GetExplorerPaneState(IUnknown *punk, __int64 a2, unsigned int *a3)
{
  unsigned int v6; // edx
  unsigned int v7; // r8d
  HRESULT (__fastcall *v8)(CDefView *, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(CDefView *, const struct _GUID *, struct IShellItemArray **); // rdi
  int Folder; // eax
  __int64 (__fastcall *v12)(CDefView *); // rdi
  unsigned int v13; // ecx
  unsigned int v15; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  CDefView *v18; // [rsp+30h] [rbp-10h] BYREF
  CDefView *v19; // [rsp+38h] [rbp-8h] BYREF

  *a3 = 0;
  v16 = 0;
  if ( IUnknown_QueryService(punk, &IID_IExplorerPaneVisibility, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v16);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v16;
  v7 = 0;
  v15 = 0;
  if ( (v16 & 0x20000) == 0 )
  {
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v19) < 0
      && IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           (void **)&v18) >= 0 )
    {
      (*(void (__fastcall **)(CDefView *, CDefView **))(*(_QWORD *)v18 + 120LL))(v18, &v19);
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v19 )
    {
      v8 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v19;
      if ( v8 == CDefView::QueryInterface )
        Interface = CDefView::QueryInterface(v19, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v18);
      else
        Interface = v8(v19, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v18);
      if ( Interface >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, struct IShellItemArray **))(*(_QWORD *)v18 + 40LL);
        if ( v10 == CDefView::GetFolder )
          Folder = CDefView::GetFolder(
                     v18,
                     &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
                     (struct IShellItemArray **)&ppvOut);
        else
          Folder = v10(v18, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, (struct IShellItemArray **)&ppvOut);
        if ( Folder >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v15) >= 0 )
            v15 &= -((unsigned __int16)v15 != 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v12 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v19 + 16LL);
      if ( v12 == CDefView::Release )
        CDefView::Release(v19);
      else
        v12(v19);
    }
    v6 = v16;
    v7 = v15;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
    *a3 = v7;
  else
    *a3 = v6;
  v13 = *a3;
  if ( *a3 == 0x20000 )
  {
    *a3 = 0;
  }
  else if ( (v13 & 0x30000) == 0x30000 )
  {
    *a3 = v13 & 0xFFFEFFFF;
  }
  return 0LL;
}
