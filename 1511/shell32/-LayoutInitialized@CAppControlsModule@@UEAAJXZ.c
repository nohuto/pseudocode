/*
 * XREFs of ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x18012FE40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18013FF00 (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppControlsModule::LayoutInitialized(struct IUnknown **this)
{
  DirectUI::Element *v2; // rdi
  char *v3; // rsi
  unsigned int v4; // ebp
  unsigned __int16 v5; // ax
  CAppControlsModuleInner *Descendent; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = (DirectUI::Element *)(this - 28);
  v3 = 0LL;
  v4 = 0;
  v5 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  if ( Descendent )
  {
    v4 = CAppControlsModuleInner::SetSite(Descendent, *(this - 2));
    if ( IUnknown_QueryService(
           *(this - 2),
           &IID_IFileDialogPrivate,
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &ppvOut) >= 0 )
    {
      if ( v2 )
        v3 = (char *)(this + 1);
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 160LL))(ppvOut, v3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v4;
}
