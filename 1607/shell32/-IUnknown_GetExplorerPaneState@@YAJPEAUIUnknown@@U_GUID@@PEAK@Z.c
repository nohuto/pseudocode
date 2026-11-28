/*
 * XREFs of ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x18010FC4C
 * Callers:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D150 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D23C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x180050D54 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x180050E44 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x18007CE54 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x1801150B0 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x1801172C4 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B5120 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9A40 (-Release@CDefView@@UEAAKXZ.c)
 *     ?GetPaneState@CFSFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180172450 (-GetPaneState@CFSFolder@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetExplorerPaneState(IUnknown *punk, struct _GUID *a2, unsigned int *a3)
{
  unsigned int v6; // edx
  unsigned int v7; // r8d
  HRESULT (__fastcall *v8)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(CDefView *, const struct _GUID *, struct IShellItemArray **); // rax
  int Folder; // eax
  __int64 (__fastcall *v12)(CFSFolder *__hidden, const struct _GUID *, unsigned int *); // rax
  int PaneState; // eax
  void (*v14)(void); // rax
  int v15; // ecx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  CDefView *v18; // [rsp+28h] [rbp-28h] BYREF
  CDefView *v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+3Ch] [rbp-14h] BYREF

  *a3 = 0;
  v21 = 0;
  if ( IUnknown_QueryService(punk, &IID_IExplorerPaneVisibility, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct _GUID *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v21);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v21;
  v7 = 0;
  v20 = 0;
  if ( (v21 & 0x20000) == 0 )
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
          v12 = *(__int64 (__fastcall **)(CFSFolder *__hidden, const struct _GUID *, unsigned int *))(*(_QWORD *)ppvOut + 24LL);
          if ( v12 == CFSFolder::GetPaneState )
            PaneState = CFSFolder::GetPaneState((CFSFolder *)ppvOut, a2, &v20);
          else
            PaneState = v12((CFSFolder *)ppvOut, a2, &v20);
          if ( PaneState >= 0 )
            v20 &= -((unsigned __int16)v20 != 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v14 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
      if ( (char *)v14 == (char *)CDefView::Release )
        CDefView::Release(v19);
      else
        v14();
    }
    v6 = v21;
    v7 = v20;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
    *a3 = v7;
  else
    *a3 = v6;
  v15 = *a3;
  if ( *a3 == 0x20000 )
  {
    *a3 = 0;
  }
  else if ( (v15 & 0x30000) == 0x30000 )
  {
    *a3 = v15 & 0xFFFEFFFF;
  }
  return 0LL;
}
