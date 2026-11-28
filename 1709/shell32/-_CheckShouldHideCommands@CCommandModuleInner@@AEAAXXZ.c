/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x180067C1C
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180067B4C (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x180071838 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this)
{
  IUnknown *v2; // rcx
  HRESULT v3; // eax
  void *v4; // rcx
  bool v5; // bl
  IUnknown *v6; // rcx
  int *v7; // rbx
  IUnknown *v8; // rcx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11[4]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v11[0] = 1;
  v2 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(v2, &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  v4 = ppvOut;
  if ( v3 >= 0 && ppvOut )
  {
    v9 = (*(__int64 (__fastcall **)(void *, GUID *, unsigned int *))(*(_QWORD *)ppvOut + 200LL))(
           ppvOut,
           &CLSID_CommandFolder,
           v11);
    v10 = v11[0];
    if ( v9 < 0 )
      v10 = 0;
    v11[0] = v10;
    v4 = ppvOut;
  }
  v5 = v11[0] != 0;
  if ( v4 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v5 )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 26);
    v7 = (int *)((char *)this + 248);
    *((_DWORD *)this + 62) = 0;
    if ( IUnknown_QueryService(
           v6,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) >= 0 )
    {
      PSPropertyBag_ReadBOOL(propBag, L"RibbonVisible", (BOOL *)this + 62);
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    if ( !*v7 )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 26),
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", (BOOL *)this + 62);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      if ( !*v7 )
      {
        v8 = (IUnknown *)*((_QWORD *)this + 26);
        v11[0] = 0;
        v12 = EP_Commands;
        IUnknown_GetExplorerPaneState(v8, &v12, v11);
        *v7 = v11[0] & 2;
      }
    }
  }
  else
  {
    *((_DWORD *)this + 62) = 1;
  }
}
