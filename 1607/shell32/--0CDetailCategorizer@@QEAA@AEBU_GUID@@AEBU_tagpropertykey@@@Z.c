/*
 * XREFs of ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x1802B721C
 * Callers:
 *     CAlphaCategorizer_Create @ 0x1802BC25C (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x1802BC51C (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x1802BC6E0 (CMultiValueCategorizer_Create.c)
 * Callees:
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1802B712C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

CDetailCategorizer *__fastcall CDetailCategorizer::CDetailCategorizer(
        CDetailCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        HINSTANCE a4)
{
  __int64 v4; // rcx

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_DetailCategorizer, a3, a4);
  *(_QWORD *)(v4 + 8) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v4 = &CDetailCategorizer::`vftable'{for `IItemCategorizer'};
  *(_QWORD *)(v4 + 16) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  *(_QWORD *)(v4 + 152) = 0LL;
  *(_QWORD *)(v4 + 168) = 0LL;
  *(_QWORD *)(v4 + 176) = 0LL;
  *(_QWORD *)(v4 + 160) = 0LL;
  *(_QWORD *)(v4 + 184) = 0LL;
  *(_DWORD *)(v4 + 192) = 0;
  return (CDetailCategorizer *)v4;
}
