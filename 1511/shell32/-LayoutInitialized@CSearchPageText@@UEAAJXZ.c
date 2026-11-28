/*
 * XREFs of ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x180416E30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18006A8E4 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x18041708C (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x180417304 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CSearchPageText::LayoutInitialized(struct _DPA **this)
{
  struct IShellItemArray *v2; // rbx
  struct IScope *v3; // rdi
  __int64 v5; // [rsp+30h] [rbp-40h] BYREF
  BOOL v6[2]; // [rsp+38h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-30h] BYREF
  struct IScope *v8; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItem *v10; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  if ( IUnknown_QueryService(
         (IUnknown *)*(this - 1),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl) >= 0 )
    {
      if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(
               *(_QWORD *)SecuritySet,
               0LL,
               &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
               &v5) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v5 + 32LL))(v5, &v10) < 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, struct IScope **, BOOL *))(*(_QWORD *)v5 + 24LL))(
                   v5,
                   2LL,
                   0LL,
                   &v8,
                   v6) >= 0 )
            {
              v2 = *(struct IShellItemArray **)v6;
              v3 = v8;
              CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(this + 1);
              CSearchPageText::_CheckSingleSubQuery((CSearchPageText *)(this - 27), v3, v2, 1);
              SafeRelease<IUpdatableItemSet>((__int64 *)&v8);
              SafeRelease<IShellItemArray>((__int64 *)v6);
            }
          }
          else
          {
            CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(this + 1);
            CSearchPageText::_GenerateScopeList((CSearchPageText *)(this - 27), v10, 1);
            ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
