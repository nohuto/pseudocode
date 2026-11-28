/*
 * XREFs of GetNameAndScopeFromFolderWithSearchRoot @ 0x180265A50
 * Callers:
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802650C8 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetSearchFolderName @ 0x1805007D4 (GetSearchFolderName.c)
 */

__int64 __fastcall GetNameAndScopeFromFolderWithSearchRoot(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        IUnknown **a6,
        IUnknown **a7)
{
  HRESULT SearchFolderName; // esi
  __int64 v10; // rcx
  IUnknown *ppunk; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *v13; // [rsp+48h] [rbp-38h] BYREF
  BOOL v14[2]; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *v15; // [rsp+58h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-18h] BYREF

  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  SearchFolderName = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, IUnknown **, BOOL *))(*a2 + 24))(
                       a2,
                       2LL,
                       1LL,
                       &v13,
                       v14);
  if ( SearchFolderName >= 0 )
  {
    v10 = *a2;
    ppunk = 0LL;
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, IUnknown **))(v10 + 32))(a2, &punk) < 0 )
    {
      IUnknown_Set(&ppunk, v13);
      IUnknown_Set(&v15, *(IUnknown **)v14);
    }
    else
    {
      SearchFolderName = SHGetIDListFromObject(punk, &ppidl);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, __int64, int, int, GUID *, IUnknown **))(*(_QWORD *)a1 + 40LL))(
                             a1,
                             1LL,
                             &ppidl,
                             1LL,
                             2,
                             1,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &ppunk);
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = GetSearchFolderName(g_hinst, (__int64)a5);
      if ( SearchFolderName >= 0 )
      {
        IUnknown_Set(a6, v13);
        IUnknown_Set(a7, *(IUnknown **)v14);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
      SafeRelease<IShellItemArray>((__int64 *)&v15);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
    SafeRelease<IShellItemArray>((__int64 *)v14);
  }
  return (unsigned int)SearchFolderName;
}
