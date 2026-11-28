/*
 * XREFs of ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x180432914
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1804324B0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1804326DC (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x180282724 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1804326DC (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 */

__int64 __fastcall CSearchPageText::_GenerateScopeList(CSearchPageText *this, struct IShellItem *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  struct IShellItemArray *v11; // [rsp+30h] [rbp-40h] BYREF
  struct IScope *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h] BYREF

  v6 = IsAutoList(a2, (struct ICompositionProcessor *)a2, &v15);
  if ( v6 >= 0 && v15 )
  {
    if ( a3
      && CoCreateInstance(
           &CLSID_KnownAutoListManager,
           0LL,
           1u,
           &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
           (LPVOID *)&ppv) >= 0 )
    {
      v7 = *(_QWORD *)ppv;
      v14 = AUTOLISTID_Index;
      if ( (*(int (__fastcall **)(struct IScope *, __int128 *, _QWORD, GUID *, struct IShellItemArray **))(v7 + 24))(
             ppv,
             &v14,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v11) >= 0 )
      {
        if ( ((unsigned int (__fastcall *)(struct IShellItem *, struct IShellItemArray *, __int64, int *))a2->lpVtbl->Compare)(
               a2,
               v11,
               0x10000000LL,
               &v15) == 1 )
        {
          if ( STORAGE_SHCreateShellItemArrayFromShellItem(
                 a2,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 (void **)&v14) >= 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 16LL))(v14);
        }
        else
        {
          v8 = StrToID(L"Currently");
          Descendent = DirectUI::Element::FindDescendent(this, v8);
          DirectUI::Element::SetLayoutPos(Descendent, -3);
        }
        ((void (__fastcall *)(struct IShellItemArray *))v11->lpVtbl->Release)(v11);
      }
      (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFViewObject,
           &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
           &v13);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IScope **, struct IShellItemArray **))(*(_QWORD *)v13 + 24LL))(
             v13,
             2LL,
             0LL,
             &ppv,
             &v11);
      if ( v6 >= 0 )
      {
        v6 = CSearchPageText::_CheckSingleSubQuery(this, ppv, v11, 0);
        SafeRelease<IViewSettings>((__int64 *)&ppv);
        SafeRelease<IShellItemArray>((__int64 *)&v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v6;
}
