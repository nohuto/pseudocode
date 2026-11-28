/*
 * XREFs of ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049A2A0
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048F550 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A6F10 (-SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     SHGetItemFromObject @ 0x1800A1DC0 (SHGetItemFromObject.c)
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x1800C4388 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18049D4E8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::SetShellFolder(CSFToolbar *this, IUnknown *punk, LPCITEMIDLIST pidl)
{
  HRESULT v4; // eax
  HRESULT v5; // edi
  __int64 *v6; // rcx
  __int64 v7; // r12
  void *v8; // r15
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punka; // [rsp+40h] [rbp-10h] BYREF

  if ( punk )
    v4 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  else
    v4 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v5 = v4;
  if ( v4 < 0 )
    return (unsigned int)v5;
  if ( (int)ConvertItemEnumMode(FEM_NAVIGATION, (struct IShellItem *)ppv, 1, (struct IShellItem **)&punka) >= 0 )
  {
    IUnknown_Set((IUnknown **)&ppv, punka);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  v6 = (__int64 *)ppv;
  v7 = *((_QWORD *)this + 27);
  v8 = (void *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  v9 = *v6;
  v11 = v7;
  v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, char *))(v9 + 24))(
         v6,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 216);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject((IUnknown *)ppv, (LPITEMIDLIST *)this + 26);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 92) |= 0x20000u;
      CoTaskMemFree(v8);
      SafeRelease<IUpdatableItemSet>(&v11);
      goto LABEL_11;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
  }
  *((_QWORD *)this + 27) = v7;
  *((_QWORD *)this + 26) = v8;
LABEL_11:
  CSFToolbar::_RememberOrder(this);
  (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
  if ( (*((_BYTE *)this + 368) & 2) != 0 )
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v5;
}
