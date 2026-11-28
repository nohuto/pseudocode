/*
 * XREFs of GetNameAndScopeFromFolderWithSearchRoot @ 0x180215728
 * Callers:
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180214E0C (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801C2640 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetNameAndScopeFromFolderWithSearchRoot(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 **a5,
        IUnknown **a6,
        IUnknown **a7)
{
  HRESULT SearchFolderName; // ebx
  __int64 v10; // rcx
  IUnknown *ppunk; // [rsp+50h] [rbp-21h] BYREF
  IUnknown *v13; // [rsp+58h] [rbp-19h] BYREF
  IUnknown *v14; // [rsp+60h] [rbp-11h] BYREF
  IUnknown *v15; // [rsp+68h] [rbp-9h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+7h] BYREF

  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  SearchFolderName = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, IUnknown **, IUnknown **))(*a2 + 24))(
                       a2,
                       2LL,
                       1LL,
                       &v14,
                       &v15);
  if ( SearchFolderName >= 0 )
  {
    v10 = *a2;
    ppunk = 0LL;
    v13 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, IUnknown **))(v10 + 32))(a2, &punk) < 0 )
    {
      IUnknown_Set(&ppunk, v14);
      IUnknown_Set(&v13, v15);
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
      SearchFolderName = GetSearchFolderName(
                           g_hinst,
                           0x8554u,
                           (struct IScope *)ppunk,
                           (struct IShellItemArray *)v13,
                           a5);
      if ( SearchFolderName >= 0 )
      {
        IUnknown_Set(a6, v14);
        IUnknown_Set(a7, v15);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
      SafeRelease<IShellItemArray>((__int64 *)&v13);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
    SafeRelease<IShellItemArray>((__int64 *)&v15);
  }
  return (unsigned int)SearchFolderName;
}
