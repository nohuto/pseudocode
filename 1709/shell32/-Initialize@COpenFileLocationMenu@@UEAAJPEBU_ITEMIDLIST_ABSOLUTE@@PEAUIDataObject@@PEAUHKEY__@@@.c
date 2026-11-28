/*
 * XREFs of ?Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802BD0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

HRESULT __fastcall COpenFileLocationMenu::Initialize(
        COpenFileLocationMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  void **v4; // rbx

  v4 = (void **)((char *)this + 16);
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  return SHGetItemFromObject(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v4);
}
