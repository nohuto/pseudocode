/*
 * XREFs of CTypeListCategorizer_CreateInstance @ 0x18025D0F0
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180259144 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CTimeCategorizer_CreateInstance @ 0x18025D0C0 (CTimeCategorizer_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z @ 0x180258708 (--0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x180259D10 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?Release@CBaseCategorizer@@UEAAKXZ @ 0x180525F30 (-Release@CBaseCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CTypeListCategorizer_CreateInstance(
        struct _tagpropertykey *a1,
        int a2,
        int a3,
        struct IUnknown *a4,
        IID *riid,
        void **ppv)
{
  HRESULT StaticCategories; // ebx
  CTypeListCategorizer *v11; // rax
  CTypeListCategorizer *v12; // rdi

  StaticCategories = -2147024882;
  *ppv = 0LL;
  v11 = (CTypeListCategorizer *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
  if ( v11 )
    v12 = CTypeListCategorizer::CTypeListCategorizer(v11, a1, a2, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    if ( a3 )
      StaticCategories = CTypeListCategorizer::OnCreateStaticCategories(v12);
    else
      StaticCategories = 0;
    if ( StaticCategories >= 0 )
      StaticCategories = QISearch(v12, &stru_180625C70, riid, ppv);
    CBaseCategorizer::Release(v12);
  }
  return (unsigned int)StaticCategories;
}
