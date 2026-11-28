/*
 * XREFs of ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x18025E3F0
 * Callers:
 *     CreateTryHarderPinnedLibrary @ 0x18026593C (CreateTryHarderPinnedLibrary.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180507868 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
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
