/*
 * XREFs of ?GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z @ 0x1804BAFDC
 * Callers:
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1804BAF28 (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUrlPartFromUrlHandler(IShellItem *item, URL_PART urlPart, wchar_t **a3)
{
  int v4; // ebx
  IUri *pUri; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = item->BindToHandler(item, 0LL, &BHID_SFUIObject, &GUID_a39ee748_6a27_4817_a6f2_13914bef5890, (void **)&pUri);
  if ( v4 >= 0 )
  {
    v4 = pUri->GetAbsoluteUri(pUri, a3);
    if ( v4 >= 0 && !**a3 )
    {
      SysFreeString(*a3);
      *a3 = 0LL;
      v4 = -2147023728;
    }
    pUri->Release(pUri);
  }
  return (unsigned int)v4;
}
