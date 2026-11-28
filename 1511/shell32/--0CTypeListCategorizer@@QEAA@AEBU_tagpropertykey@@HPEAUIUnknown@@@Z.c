/*
 * XREFs of ??0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z @ 0x180258708
 * Callers:
 *     CTypeListCategorizer_CreateInstance @ 0x18025D0F0 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1805256EC (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

CTypeListCategorizer *__fastcall CTypeListCategorizer::CTypeListCategorizer(
        CTypeListCategorizer *this,
        const struct _tagpropertykey *a2,
        int a3,
        struct IUnknown *a4)
{
  __int64 v7; // r9
  _QWORD *v8; // rcx
  CTypeListCategorizer *result; // rax
  unsigned int v10; // [rsp+20h] [rbp-18h]

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_TypeListCategorizer, a2, (HINSTANCE)a4, v10);
  v8[19] = 0LL;
  *v8 = &CTypeListCategorizer::`vftable'{for `IItemCategorizer'};
  v8[1] = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  v8[2] = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v8[21] = v7;
  if ( v7 )
    (*(void (__fastcall **)(struct IUnknown *))(*(_QWORD *)v7 + 8LL))(a4);
  result = this;
  *((_DWORD *)this + 36) = a3;
  return result;
}
