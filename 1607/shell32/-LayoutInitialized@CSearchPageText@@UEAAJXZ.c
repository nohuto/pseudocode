/*
 * XREFs of ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1804324B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18025BDD8 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1804326DC (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x180432914 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CSearchPageText::LayoutInitialized(struct _DPA **this)
{
  struct IShellItemArray *v2; // rbx
  struct IScope *v3; // rdi
  __int64 v5; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v6; // [rsp+38h] [rbp-38h] BYREF
  struct IScope *v7; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItemArray *v8; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  if ( IUnknown_QueryService(
         (IUnknown *)*(this - 1),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl) >= 0 )
    {
      if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               0LL,
               &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
               &v5) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v5 + 32LL))(v5, &v6) < 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, struct IScope **, struct IShellItemArray **))(*(_QWORD *)v5 + 24LL))(
                   v5,
                   2LL,
                   0LL,
                   &v7,
                   &v8) >= 0 )
            {
              v2 = v8;
              v3 = v7;
              CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(this + 1);
              CSearchPageText::_CheckSingleSubQuery((CSearchPageText *)(this - 27), v3, v2, 1);
              SafeRelease<IViewSettings>((__int64 *)&v7);
              SafeRelease<IShellItemArray>((__int64 *)&v8);
            }
          }
          else
          {
            CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(this + 1);
            CSearchPageText::_GenerateScopeList((CSearchPageText *)(this - 27), v6, 1);
            ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
