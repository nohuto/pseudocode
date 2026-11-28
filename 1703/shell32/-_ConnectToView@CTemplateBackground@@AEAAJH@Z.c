/*
 * XREFs of ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180089704
 * Callers:
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x1800898B0 (-SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180023C2C (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180024030 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18003A100 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x18003EE60 (-Release@CDefView@@UEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800BD2CC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTemplateBackground::_ConnectToView(CTemplateBackground *this, BOOL a2)
{
  CShellFolderView **v4; // rbx
  HRESULT v5; // esi
  __int64 (__fastcall *v7)(IUnknown *, unsigned int, const struct _GUID *, void **); // rax
  int ItemObject; // eax
  void (*Release)(void); // rax
  void (*v10)(void); // rax
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v5 = IUnknown_QueryService(
           *((IUnknown **)this + 26),
           &IID_IFolderView,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v5 >= 0 )
    {
      v7 = *(__int64 (__fastcall **)(IUnknown *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 120LL);
      if ( v7 == CDefView::GetItemObject )
        ItemObject = CDefView::GetItemObject(
                       (IUnknown *)ppvOut,
                       0,
                       &GUID_00020400_0000_0000_c000_000000000046,
                       (void **)&punkTarget);
      else
        ItemObject = v7((IUnknown *)ppvOut, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)&punkTarget);
      v5 = ItemObject;
      if ( ItemObject >= 0 )
      {
        v5 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               a2,
               punkTarget,
               (DWORD *)this + 58,
               0LL);
        if ( v5 >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 30, (IUnknown *)ppvOut);
          IUnknown_Set((IUnknown **)this + 31, punkTarget);
        }
        Release = (void (*)(void))punkTarget->lpVtbl->Release;
        if ( (char *)Release == (char *)CShellFolderView::Release )
          CShellFolderView::Release((CShellFolderView *)punkTarget);
        else
          Release();
      }
      v10 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
      if ( (char *)v10 == (char *)CDefView::Release )
        CDefView::Release((CDefView *)ppvOut);
      else
        v10();
    }
  }
  else
  {
    v4 = (CShellFolderView **)((char *)this + 248);
    v5 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 31),
           (DWORD *)this + 58,
           0LL);
    SafeRelease<IShellView>((char *)this + 240);
    SafeRelease<IDispatch>(v4);
  }
  return (unsigned int)v5;
}
