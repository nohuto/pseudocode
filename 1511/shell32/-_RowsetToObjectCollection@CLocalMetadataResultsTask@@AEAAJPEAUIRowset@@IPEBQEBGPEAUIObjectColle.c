/*
 * XREFs of ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x1804E8074
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804E7954 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E78C4 (-_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x1804E7AE0 (-_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::_RowsetToObjectCollection(
        CLocalMetadataResultsTask *this,
        struct IRowset *a2,
        __int64 a3,
        const unsigned __int16 **a4,
        struct IObjectCollection *a5)
{
  struct IRowsetVtbl *lpVtbl; // rax
  unsigned int v6; // ebx
  int ColumnAccessor; // esi
  struct IRowsetVtbl *v9; // rax
  __int64 v10; // r8
  const unsigned __int16 *const *v11; // r9
  struct IObjectCollection *v12; // r12
  unsigned __int64 v13; // r15
  __int64 v14; // rax
  bool v15; // cf
  __int64 v16; // rax
  _DWORD *v17; // rax
  VARIANT *v18; // rdi
  const struct _GUID *v19; // rdx
  void *v20; // rcx
  BOOL v22[2]; // [rsp+30h] [rbp-10h] BYREF
  BOOL v23[2]; // [rsp+38h] [rbp-8h] BYREF
  struct IAccessor *v24; // [rsp+80h] [rbp+40h] BYREF
  void *v25; // [rsp+88h] [rbp+48h] BYREF
  void *lpMem; // [rsp+98h] [rbp+58h] BYREF

  lpMem = a4;
  lpVtbl = a2->lpVtbl;
  v6 = *((_DWORD *)this + 32);
  lpMem = 0LL;
  ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, _QWORD, _QWORD, BOOL *, void **))lpVtbl->GetNextRows)(
                     a2,
                     0LL,
                     0LL,
                     v6,
                     v23,
                     &lpMem);
  if ( ColumnAccessor >= 0 )
  {
    v9 = a2->lpVtbl;
    v24 = 0LL;
    ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, GUID *, struct IAccessor **))v9->QueryInterface)(
                       a2,
                       &GUID_0c733a8c_2a1c_11ce_ade5_00aa0044773d,
                       &v24);
    if ( ColumnAccessor >= 0 )
    {
      ColumnAccessor = _GetColumnAccessor(a2, v24, v10, v11, (unsigned __int64 *)v22);
      if ( ColumnAccessor >= 0 )
      {
        v12 = a5;
        v13 = 0LL;
        do
        {
          if ( v13 >= *(_QWORD *)v23 )
            break;
          v14 = 48LL;
          if ( !is_mul_ok(2uLL, 0x18uLL) )
            v14 = -1LL;
          v15 = __CFADD__(v14, 8LL);
          v16 = v14 + 8;
          if ( v15 )
            v16 = -1LL;
          v17 = operator new[]((DirectUI *)v16, (const struct std::nothrow_t *)&std::nothrow);
          if ( v17 )
          {
            v18 = (VARIANT *)(v17 + 2);
            *v17 = 2;
            `vector constructor iterator'(
              (PiiSafeKnownFolder *)(v17 + 2),
              24LL,
              2,
              (void (__fastcall *)(PiiSafeKnownFolder *))ATL::CComVariant::CComVariant);
          }
          else
          {
            v18 = 0LL;
          }
          if ( v18 )
          {
            ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, _QWORD, VARIANT *))a2->lpVtbl->GetData)(
                               a2,
                               *((_QWORD *)lpMem + v13),
                               *(_QWORD *)v22,
                               v18);
            if ( ColumnAccessor >= 0 && v18->vt )
            {
              v25 = 0LL;
              ColumnAccessor = _CreateTypeAheadResultFromRowValues(v18, v19, &v25);
              if ( ColumnAccessor >= 0 )
                ColumnAccessor = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v12->lpVtbl->AddObject)(
                                   v12,
                                   v25);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
            }
            `vector destructor iterator'(
              (char *)v18,
              24LL,
              *((_DWORD *)&v18[-1].decVal + 4),
              (void (__fastcall *)(char *))ATL::CComVariant::~CComVariant);
            CZeroInitNew::operator delete(&v18[-1].decVal + 1);
          }
          else
          {
            ColumnAccessor = -2147024882;
          }
          ++v13;
        }
        while ( ColumnAccessor >= 0 );
        ((void (__fastcall *)(struct IAccessor *, _QWORD, _QWORD))v24->lpVtbl->ReleaseAccessor)(
          v24,
          *(_QWORD *)v22,
          0LL);
      }
    }
    ((void (__fastcall *)(struct IRowset *, _QWORD, void *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->ReleaseRows)(
      a2,
      *(_QWORD *)v23,
      lpMem,
      0LL,
      0LL,
      0LL);
    if ( v24 )
      ((void (__fastcall *)(struct IAccessor *))v24->lpVtbl->Release)(v24);
  }
  v20 = lpMem;
  lpMem = 0LL;
  CZeroInitNew::operator delete(v20);
  return (unsigned int)ColumnAccessor;
}
