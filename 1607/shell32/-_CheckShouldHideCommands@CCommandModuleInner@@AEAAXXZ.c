/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x1801172C4
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180116FD8 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18010FBA0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x18010FC4C (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this)
{
  IUnknown *v2; // rcx
  HRESULT v3; // eax
  void *v4; // rcx
  bool v5; // bl
  IUnknown *v6; // rcx
  int *v7; // rbx
  void (*Release)(void); // rax
  void (*v9)(void); // rax
  IUnknown *v10; // rcx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13[4]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v14; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 26);
  v13[0] = 1;
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(v2, &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &ppvOut);
  v4 = ppvOut;
  if ( v3 >= 0 && ppvOut )
  {
    v11 = (*(__int64 (__fastcall **)(void *, GUID *, unsigned int *))(*(_QWORD *)ppvOut + 200LL))(
            ppvOut,
            &CLSID_CommandFolder,
            v13);
    v12 = v13[0];
    if ( v11 < 0 )
      v12 = 0;
    v13[0] = v12;
    v4 = ppvOut;
  }
  v5 = v13[0] != 0;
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
      Release = (void (*)(void))propBag->lpVtbl->Release;
      if ( (char *)Release == (char *)CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release((CCallbackPropertyBag *)propBag);
      else
        Release();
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
        v9 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
        if ( (char *)v9 == (char *)CCallbackPropertyBag::Release )
          CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
        else
          v9();
      }
      if ( !*v7 )
      {
        v10 = (IUnknown *)*((_QWORD *)this + 26);
        v13[0] = 0;
        v14 = EP_Commands;
        IUnknown_GetExplorerPaneState(v10, &v14, v13);
        *v7 = v13[0] & 2;
      }
    }
  }
  else
  {
    *((_DWORD *)this + 62) = 1;
  }
}
