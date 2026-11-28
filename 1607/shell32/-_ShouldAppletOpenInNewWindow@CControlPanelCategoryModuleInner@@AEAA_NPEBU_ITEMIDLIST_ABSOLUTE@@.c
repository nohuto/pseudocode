/*
 * XREFs of ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804287F0
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180427940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804282CC (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x18007C8D0 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
        CControlPanelCategoryModuleInner *this,
        const ITEMIDLIST *a2)
{
  bool v2; // bl
  int v3; // edi
  LPCWSTR *v4; // rsi
  void *ppv; // [rsp+30h] [rbp-248h] BYREF
  LPCITEMIDLIST ppidlLast[3]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszStr2[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  if ( SHBindToParent(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, ppidlLast) >= 0 )
  {
    if ( (int)GetStringProperty(
                (struct IShellFolder2 *)ppv,
                (const struct _ITEMID_CHILD *)ppidlLast[0],
                &PKEY_ApplicationName,
                pszStr2,
                0x104u) >= 0 )
    {
      v3 = 0;
      ppidlLast[0] = (LPCITEMIDLIST)L"Microsoft.AdministrativeTools";
      v4 = (LPCWSTR *)ppidlLast;
      ppidlLast[1] = (LPCITEMIDLIST)L"Microsoft.Printers";
      do
      {
        if ( v2 )
          break;
        v2 = StrCmpICW(*v4, pszStr2) == 0;
        ++v3;
        ++v4;
      }
      while ( (unsigned __int64)v3 < 2 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
