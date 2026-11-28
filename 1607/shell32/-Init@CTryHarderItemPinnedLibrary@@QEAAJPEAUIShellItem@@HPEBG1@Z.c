/*
 * XREFs of ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x1802BD740
 * Callers:
 *     CreateTryHarderPinnedLibrary @ 0x1802C4A60 (CreateTryHarderPinnedLibrary.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F2E24 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::Init(
        IUnknown **this,
        IUnknown *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  HRESULT v9; // ebx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF

  IUnknown_Set(this + 9, a2);
  v9 = SHGetIDListFromObject(a2, &ppidl);
  if ( v9 >= 0 )
  {
    v9 = CTryHarderItem::Init(this, 7LL, a3, a4, a4, a5, ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v9;
}
