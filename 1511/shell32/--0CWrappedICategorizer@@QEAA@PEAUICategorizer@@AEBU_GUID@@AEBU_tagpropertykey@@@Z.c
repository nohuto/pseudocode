/*
 * XREFs of ??0CWrappedICategorizer@@QEAA@PEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x1802587A4
 * Callers:
 *     ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x180258F90 (-Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1805256EC (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

CWrappedICategorizer *__fastcall CWrappedICategorizer::CWrappedICategorizer(
        CWrappedICategorizer *this,
        struct ICategorizer *a2,
        const struct _GUID *a3,
        struct _tagpropertykey *a4)
{
  unsigned int v7; // [rsp+20h] [rbp-18h]

  CBaseCategorizer::CBaseCategorizer(this, a3, a4, (HINSTANCE)a4, v7);
  *((_QWORD *)this + 19) = a2;
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *(_QWORD *)this = &CWrappedICategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  ((void (__fastcall *)(struct ICategorizer *))a2->lpVtbl->AddRef)(a2);
  return this;
}
