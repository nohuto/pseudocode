/*
 * XREFs of ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x180071838
 * Callers:
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800058D4 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800059C4 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x180067C1C (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x180069C98 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x180070F44 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800DE6E4 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800DE800 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053ED0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180058120 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180058180 (-Release@CDefView@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetExplorerPaneState(IUnknown *punk, struct _GUID *a2, unsigned int *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edx
  HRESULT (__fastcall *v8)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(CDefView *, const struct _GUID *, struct IShellItemArray **); // rax
  int Folder; // eax
  void (*v12)(void); // rax
  int v13; // ecx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  CDefView *v16; // [rsp+28h] [rbp-28h] BYREF
  CDefView *v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-14h] BYREF

  *a3 = 0;
  v19 = 0;
  if ( IUnknown_QueryService(punk, &IID_IExplorerPaneVisibility, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct _GUID *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, &v19);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v19;
  v7 = 0;
  v18 = 0;
  if ( (v19 & 0x20000) == 0 )
  {
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v17) < 0
      && IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           (void **)&v16) >= 0 )
    {
      (*(void (__fastcall **)(CDefView *, CDefView **))(*(_QWORD *)v16 + 120LL))(v16, &v17);
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v17 )
    {
      v8 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v17;
      if ( v8 == CDefView::QueryInterface )
        Interface = CDefView::QueryInterface(v17, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v16);
      else
        Interface = v8(v17, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v16);
      if ( Interface >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, struct IShellItemArray **))(*(_QWORD *)v16 + 40LL);
        if ( v10 == CDefView::GetFolder )
          Folder = CDefView::GetFolder(
                     v16,
                     &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
                     (struct IShellItemArray **)&ppvOut);
        else
          Folder = v10(v16, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, (struct IShellItemArray **)&ppvOut);
        if ( Folder >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, struct _GUID *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
                 ppvOut,
                 a2,
                 &v18) >= 0 )
            v18 &= -((unsigned __int16)v18 != 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v12 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
      if ( (char *)v12 == (char *)CDefView::Release )
        CDefView::Release(v17);
      else
        v12();
    }
    v6 = v19;
    v7 = v18;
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
