/*
 * XREFs of ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18000E788
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18000E308 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18000F380 (-OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1803A2390 (-s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x18000E1E0 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18000E400 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x18000E894 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_FetchProperties(CStatusBarModuleInner *this, bool a2)
{
  IUnknown *v4; // rcx
  CStatusBarModuleInner *v5; // rcx
  CStatusBarModuleInner *v6; // rcx
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  struct IShellItemArray *v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 41) )
  {
    DeleteHandle();
    *((_QWORD *)this + 41) = 0LL;
  }
  if ( DirectUI::Element::GetVisible(this) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 26);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v4, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      v9 = 0LL;
      if ( (int)CStatusBarModuleInner::_GetShellItemArrayView(v5, (struct IFolderView *)ppvOut, &v9, &v7) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 32, (struct IUnknown *)v9);
        *((_DWORD *)this + 66) = v7;
        v6 = (CStatusBarModuleInner *)*((_QWORD *)this + 34);
        if ( v6 )
        {
          *((_QWORD *)this + 34) = 0LL;
          (*(void (__fastcall **)(CStatusBarModuleInner *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        CStatusBarModuleInner::_GetShellItemArraySelected(
          v6,
          (struct IFolderView *)ppvOut,
          (struct IShellItemArray **)this + 34,
          (unsigned int *)this + 70);
        CStatusBarModuleInner::_StartGetPropertiesWorkItem(this, a2);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
}
