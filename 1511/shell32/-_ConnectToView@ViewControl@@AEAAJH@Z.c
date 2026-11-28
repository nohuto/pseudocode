/*
 * XREFs of ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x18012F264
 * Callers:
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x18012F5F0 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180117BD4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ViewControl::_ConnectToView(IUnknown **this, BOOL a2)
{
  IUnknown **v3; // rsi
  HRESULT v4; // ebp
  IUnknown *punkTarget; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  v3 = this;
  if ( a2 )
  {
    v4 = IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v4 >= 0 )
      {
        v4 = ConnectToConnectionPoint(
               (IUnknown *)v3 + 27,
               &DIID_DShellFolderViewEvents,
               a2,
               punkTarget,
               (DWORD *)v3 + 58,
               0LL);
        if ( v4 >= 0 )
          IUnknown_Set(v3 + 30, punkTarget);
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    if ( this )
      this += 27;
    v4 = ConnectToConnectionPoint((IUnknown *)this, &DIID_DShellFolderViewEvents, 0, v3[30], (DWORD *)v3 + 58, 0LL);
    SafeRelease<IDispatch>((CShellFolderView **)v3 + 30);
    *((_DWORD *)v3 + 58) = 0;
  }
  return (unsigned int)v4;
}
