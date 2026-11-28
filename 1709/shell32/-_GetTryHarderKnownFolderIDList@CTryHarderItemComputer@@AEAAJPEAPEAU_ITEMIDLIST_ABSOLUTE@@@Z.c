/*
 * XREFs of ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180214E0C
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x1802135B0 (-OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ReplaceSearchIDListScope @ 0x1801EC438 (ReplaceSearchIDListScope.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x180215728 (GetNameAndScopeFromFolderWithSearchRoot.c)
 */

__int64 __fastcall CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
        CTryHarderItemComputer *this,
        ITEMIDLIST **a2)
{
  int NameAndScopeFromFolderWithSearchRoot; // ebx
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // r8
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *v10; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *v11; // [rsp+50h] [rbp-30h] BYREF
  int v12[2]; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v13; // [rsp+60h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  NameAndScopeFromFolderWithSearchRoot = SHGetKnownFolderItem(
                                           (const KNOWNFOLDERID *const)((char *)this + 72),
                                           KF_FLAG_DONT_VERIFY,
                                           0LL,
                                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           &ppv);
  if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
  {
    NameAndScopeFromFolderWithSearchRoot = CoCreateInstance(
                                             &CLSID_ScopeFactory,
                                             0LL,
                                             1u,
                                             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                                             &v13);
    if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
    {
      NameAndScopeFromFolderWithSearchRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)ppv + 24LL))(
                                               ppv,
                                               0LL,
                                               &BHID_SFViewObject,
                                               &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                                               v12);
      if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
      {
        NameAndScopeFromFolderWithSearchRoot = GetNameAndScopeFromFolderWithSearchRoot(
                                                 (int)v13,
                                                 v12[0],
                                                 v5,
                                                 v6,
                                                 (unsigned __int16 **)&pv,
                                                 &v10,
                                                 &v11);
        if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
        {
          NameAndScopeFromFolderWithSearchRoot = ReplaceSearchIDListScope(
                                                   *((struct _ITEMIDLIST_ABSOLUTE **)this + 4),
                                                   0,
                                                   v7,
                                                   (const WCHAR *)pv,
                                                   v10,
                                                   (__int64 *)v11,
                                                   a2);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v10);
          SafeRelease<IShellItemArray>((__int64 *)&v11);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)NameAndScopeFromFolderWithSearchRoot;
}
