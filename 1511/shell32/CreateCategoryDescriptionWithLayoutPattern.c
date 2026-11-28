/*
 * XREFs of CreateCategoryDescriptionWithLayoutPattern @ 0x1805076B8
 * Callers:
 *     ?ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180259630 (-ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAU.c)
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x18025A060 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x18025B9B4 (-_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z.c)
 *     CreateCategoryDescriptionWithUIntSortOrder @ 0x1805077C0 (CreateCategoryDescriptionWithUIntSortOrder.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z @ 0x1805074F8 (-Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z.c)
 *     ?Release@CCategoryDescription@@UEAAKXZ @ 0x1805075E0 (-Release@CCategoryDescription@@UEAAKXZ.c)
 */

__int64 __fastcall CreateCategoryDescriptionWithLayoutPattern(
        int a1,
        const struct tagPROPVARIANT *a2,
        __int64 a3,
        int a4,
        struct IFilterCondition *a5,
        unsigned __int16 *a6,
        __int64 a7,
        void **ppv)
{
  int v12; // edi
  CCategoryDescription *v13; // rax
  CCategoryDescription *v14; // rbx

  v12 = -2147024882;
  *ppv = 0LL;
  v13 = (CCategoryDescription *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
    *(_QWORD *)v13 = &CCategoryDescription::`vftable';
    *((_DWORD *)v13 + 6) = a1;
    *((_DWORD *)v13 + 7) = a4;
    *((_OWORD *)v13 + 2) = *(_OWORD *)a3;
    *((_DWORD *)v13 + 12) = *(_DWORD *)(a3 + 16);
    *((_QWORD *)v13 + 10) = 0LL;
    *((_DWORD *)v13 + 22) = 1;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_QWORD *)v13 + 8) = 0LL;
    *((_QWORD *)v13 + 9) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = CCategoryDescription::Initialize(v14, a2, a5, a6);
    if ( v12 >= 0 )
      v12 = QISearch(
              v14,
              &`CCategoryDescription::QueryInterface'::`2'::qit,
              &GUID_d8074769_99fe_4b5e_8ca1_afc6bcd17d44,
              ppv);
    CCategoryDescription::Release(v14);
  }
  return (unsigned int)v12;
}
