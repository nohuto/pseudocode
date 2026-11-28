/*
 * XREFs of ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1800DB468
 * Callers:
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x1800DB5C0 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180026250 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewControl::_ConnectToView(ViewControl *this, BOOL a2)
{
  HRESULT v4; // ebp
  _DWORD *v6; // rdi
  CShellFolderView **v7; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
  {
    v4 = IUnknown_QueryService(
           *((IUnknown **)this + 26),
           &IID_IFolderView,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &ppvOut);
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
               (IUnknown *)(((unsigned __int64)this + 216) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               a2,
               punkTarget,
               (DWORD *)this + 58,
               0LL);
        if ( v4 >= 0 )
          IUnknown_Set((IUnknown **)this + 30, punkTarget);
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    v6 = (_DWORD *)((char *)this + 232);
    v7 = (CShellFolderView **)((char *)this + 240);
    v4 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 216) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 30),
           (DWORD *)this + 58,
           0LL);
    SafeRelease<IDispatch>(v7);
    *v6 = 0;
  }
  return (unsigned int)v4;
}
