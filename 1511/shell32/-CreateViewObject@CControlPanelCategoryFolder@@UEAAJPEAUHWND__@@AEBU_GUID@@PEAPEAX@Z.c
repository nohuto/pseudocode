/*
 * XREFs of ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180147CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCAEC (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z @ 0x1801513A8 (--0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::CreateViewObject(
        CControlPanelCategoryFolder *this,
        HWND hWnd,
        IID *riid,
        void **ppv)
{
  __int64 v5; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ebx
  CControlPanelCategoryViewCallback *v13; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  SFV_CREATE pcsfv; // [rsp+80h] [rbp+7h] BYREF

  v5 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v8 )
    {
      v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
        v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
      if ( v9 )
      {
        *ppv = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)CreateCommonFrame(this, 4u, riid, ppv);
    }
    else
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.hwnd = hWnd;
      pdcm.psf = (IShellFolder *)this;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)-2147023673;
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.pshf, 0, 24);
    v13 = (CControlPanelCategoryViewCallback *)DirectUI::HAllocAndZero((DirectUI *)0x58);
    if ( v13 )
      pcsfv.psfvcb = (IShellFolderViewCB *)CControlPanelCategoryViewCallback::CControlPanelCategoryViewCallback(
                                             v13,
                                             this);
    else
      pcsfv.psfvcb = 0LL;
    QISearch(this, &stru_18060D720, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
    v10 = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.psfvcb);
  }
  return v10;
}
