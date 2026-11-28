/*
 * XREFs of ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x180335FF8
 * Callers:
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180335D0C (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180336340 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbandPin::_ProcessDestinationFolder(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        const ITEMIDLIST *a3,
        __int64 a4,
        struct IShellItem **a5,
        unsigned __int16 **a6)
{
  HRESULT v8; // edi
  BOOL v9; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF

  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v8 = SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v8 >= 0 )
  {
    v8 = DetermineFolderDestinationParentAppID(a2, ppv, a5, a6, 0LL);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
      {
        v8 = SHGetIDListFromObject((IUnknown *)*a5, &ppidl);
        if ( v8 < 0
          || (v9 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST))(*((_QWORD *)this + 2) + 72LL))(
                     (char *)this + 16,
                     ppidl) == 0,
              CoTaskMemFree(ppidl),
              !v9) )
        {
          SafeRelease<IUpdatableItemSet>((__int64 *)a5);
          if ( a6 )
          {
            CoTaskMemFree(*a6);
            *a6 = 0LL;
          }
          v8 = -2147024891;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
