/*
 * XREFs of ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1801C9684
 * Callers:
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D2158 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180294EE0 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x1801C9700 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUrlPartFromShellItemName(
        IShellItem *pShellItem,
        _SIGDN ppszUrlPart,
        URL_PART a3,
        wchar_t **nameForm)
{
  int UrlPartFromString; // ebx
  wchar_t *obj; // rcx
  CCoTaskMemPtr<unsigned short> spszUrl; // [rsp+40h] [rbp+8h] BYREF

  *nameForm = 0LL;
  spszUrl._obj = 0LL;
  UrlPartFromString = pShellItem->GetDisplayName(pShellItem, SIGDN_URL, (wchar_t **)&spszUrl);
  if ( UrlPartFromString >= 0 )
    UrlPartFromString = GetUrlPartFromString(spszUrl._obj, URL_PART_SCHEME, nameForm);
  obj = spszUrl._obj;
  spszUrl._obj = 0LL;
  CoTaskMemFree(obj);
  return (unsigned int)UrlPartFromString;
}
