/*
 * XREFs of ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x180373F14
 * Callers:
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180374238 (-CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QEAAHH@Z @ 0x180374208 (-Create@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@Q.c)
 */

CFolderMenu *__fastcall CFolderMenu::CFolderMenu(CFolderMenu *this, struct IShellFolder *a2, int a3, int a4, HWND a5)
{
  char *v6; // rsi

  *(_QWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  v6 = (char *)this + 152;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  *((_QWORD *)this + 8) = a2;
  *((_DWORD *)this + 29) = 0;
  *((_QWORD *)this + 12) = a5;
  *((_DWORD *)this + 14) = 1;
  *((_DWORD *)this + 26) = a3;
  *((_DWORD *)this + 27) = a4;
  *((_QWORD *)this + 19) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 8LL))(*((_QWORD *)this + 8));
  CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::Create(v6);
  return this;
}
