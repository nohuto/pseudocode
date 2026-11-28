/*
 * XREFs of ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180041500
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCAEC (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z @ 0x1803A2B3C (--0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ebx
  unsigned __int64 v12; // rdx
  CControlPanelViewCallback *v13; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  SFV_CREATE pcsfv; // [rsp+80h] [rbp+7h] BYREF

  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v8 )
    {
      v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
        v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
      if ( v9 )
      {
        *a4 = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)CreateCommonFrame(this, 4 - (unsigned int)(*(_DWORD *)(this + 88) != 0));
    }
    else
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)-2147023673;
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.pshf, 0, 24);
    v13 = (CControlPanelViewCallback *)DirectUI::HAllocAndZero((DirectUI *)0x58, v12);
    if ( v13 )
      pcsfv.psfvcb = (IShellFolderViewCB *)CControlPanelViewCallback::CControlPanelViewCallback(
                                             v13,
                                             (struct CControlPanelFolder *)(this - 32));
    else
      pcsfv.psfvcb = 0LL;
    (***(void (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 8))(
      *(_QWORD *)(this - 8),
      &GUID_000214e6_0000_0000_c000_000000000046,
      &pcsfv.pshf);
    v10 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.psfvcb);
  }
  return v10;
}
