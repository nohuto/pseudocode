/*
 * XREFs of sub_180437DD4 @ 0x180437DD4
 * Callers:
 *     sub_180432EE0 @ 0x180432EE0 (sub_180432EE0.c)
 *     sub_180437C90 @ 0x180437C90 (sub_180437C90.c)
 *     sub_180437E68 @ 0x180437E68 (sub_180437E68.c)
 *     sub_180438080 @ 0x180438080 (sub_180438080.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180437DD4(IUnknown *a1, void **a2)
{
  HRESULT v3; // ebx
  ITEMIDLIST *v4; // rcx
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  pidl = 0LL;
  v3 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pidl);
  if ( v3 >= 0 )
    v3 = SHGetPropertyStoreFromIDList(pidl, GPS_FASTPROPERTIESONLY, &stru_1805F6738, a2);
  v4 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v3;
}
