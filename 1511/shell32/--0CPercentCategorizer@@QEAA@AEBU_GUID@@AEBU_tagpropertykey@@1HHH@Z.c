/*
 * XREFs of ??0CPercentCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@1HHH@Z @ 0x180258694
 * Callers:
 *     CPercentCategorizer_CreateInstanceEx @ 0x18025CE3C (CPercentCategorizer_CreateInstanceEx.c)
 * Callees:
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1805256EC (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

CPercentCategorizer *__fastcall CPercentCategorizer::CPercentCategorizer(
        CPercentCategorizer *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        struct _tagpropertykey *a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v7; // rcx
  __int64 v8; // r9
  unsigned int v10; // [rsp+20h] [rbp-18h]

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_FreeSpaceCategorizer, a3, (HINSTANCE)a4, v10);
  *(_QWORD *)(v7 + 8) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v7 = &CPercentCategorizer::`vftable'{for `IItemCategorizer'};
  *(_QWORD *)(v7 + 16) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  *(_DWORD *)(v7 + 152) = a5;
  *(_OWORD *)(v7 + 156) = *(_OWORD *)v8;
  *(_DWORD *)(v7 + 172) = *(_DWORD *)(v8 + 16);
  *(_DWORD *)(v7 + 176) = a6;
  *(_DWORD *)(v7 + 180) = a7;
  return (CPercentCategorizer *)v7;
}
