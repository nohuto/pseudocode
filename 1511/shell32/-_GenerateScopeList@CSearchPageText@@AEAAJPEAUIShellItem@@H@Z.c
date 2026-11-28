/*
 * XREFs of ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x180417304
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x180416E30 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x18041708C (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x18041708C (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 *     IsAutoList @ 0x180500980 (IsAutoList.c)
 */

__int64 __fastcall CSearchPageText::_GenerateScopeList(CSearchPageText *this, struct IShellItem *a2, int a3)
{
  int v6; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-38h] BYREF
  BOOL v12[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+60h] [rbp-10h] BYREF

  v6 = IsAutoList(a2, a2, &v14);
  if ( v6 >= 0 && v14 )
  {
    if ( a3
      && CoCreateInstance(
           &CLSID_KnownAutoListManager,
           0LL,
           1u,
           &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
           (LPVOID *)SecuritySet) >= 0 )
    {
      v13 = AUTOLISTID_Index;
      if ( (*(int (__fastcall **)(_QWORD, __int128 *, _QWORD, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             &v13,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v11) >= 0 )
      {
        if ( ((unsigned int (__fastcall *)(struct IShellItem *, _QWORD, __int64, int *))a2->lpVtbl->Compare)(
               a2,
               *(_QWORD *)v11,
               0x10000000LL,
               &v14) == 1 )
        {
          if ( (int)STORAGE_SHCreateShellItemArrayFromShellItem(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13) >= 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 16LL))(v13);
        }
        else
        {
          v7 = StrToID(L"Currently");
          Descendent = DirectUI::Element::FindDescendent(this, v7);
          DirectUI::Element::SetLayoutPos(Descendent, -3);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFViewObject,
           &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
           v12);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, BOOL *, BOOL *))(**(_QWORD **)v12 + 24LL))(
             *(_QWORD *)v12,
             2LL,
             0LL,
             SecuritySet,
             v11);
      if ( v6 >= 0 )
      {
        v6 = CSearchPageText::_CheckSingleSubQuery(
               this,
               *(struct IScope **)SecuritySet,
               *(struct IShellItemArray **)v11,
               0);
        SafeRelease<IUpdatableItemSet>((__int64 *)SecuritySet);
        SafeRelease<IShellItemArray>((__int64 *)v11);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
    }
  }
  return (unsigned int)v6;
}
