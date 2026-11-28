/*
 * XREFs of ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D6060
 * Callers:
 *     _lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator() @ 0x1801D46D4 (_lambda_b1f9cb55853c1e54fd43fdf532f80b83_--operator().c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x18023A810 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 * Callees:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801D5E2C (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HiddenProperties_CreateItemWithPropStore(
        IDLHID idhid,
        IShellItem *psiOriginal,
        IUnknown *pPropStore,
        const _GUID *ppv,
        ITEMIDLIST *spidlNew)
{
  void **v7; // rdi
  int IDListWithPropStore; // ebx
  _ITEMIDLIST_ABSOLUTE *obj; // rcx
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidl; // [rsp+58h] [rbp+20h] BYREF

  v7 = (void **)spidlNew;
  *(_QWORD *)&spidlNew->mkid.cb = 0LL;
  spidl._obj = 0LL;
  IDListWithPropStore = SHGetIDListFromObject(psiOriginal, &spidl._obj);
  if ( IDListWithPropStore >= 0 )
  {
    spidlNew = 0LL;
    IDListWithPropStore = HiddenProperties_CreateIDListWithPropStore(
                            idhid,
                            spidl._obj,
                            pPropStore,
                            (_ITEMIDLIST_ABSOLUTE **)&spidlNew);
    if ( IDListWithPropStore >= 0 )
      IDListWithPropStore = SHCreateItemFromIDList(spidlNew, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v7);
    CoTaskMemFree(spidlNew);
  }
  obj = spidl._obj;
  spidl._obj = 0LL;
  CoTaskMemFree(obj);
  return (unsigned int)IDListWithPropStore;
}
