/*
 * XREFs of ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A8F58
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180084F28 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x1802A9280 (-Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x18013BAF0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ??0CEnumChildIDListOverItemCollection@@QEAA@PEAUIObjectCollection@@@Z @ 0x1802A81A4 (--0CEnumChildIDListOverItemCollection@@QEAA@PEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CEnumChildIDListOverItemCollection_CreateInstance(
        struct IObjectCollection *a1,
        IID *riid,
        void **ppv)
{
  CEnumChildIDListOverItemCollection *v6; // rax
  CEnumChildIDListOverItemCollection *v7; // rbx
  unsigned int v8; // edi

  v6 = (CEnumChildIDListOverItemCollection *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v6 )
    v7 = CEnumChildIDListOverItemCollection::CEnumChildIDListOverItemCollection(v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = QISearch(v7, &`CDelegateEnum::QueryInterface'::`2'::qit, riid, ppv);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
